#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <initializer_list>
#include <utility>

namespace ListModule
{
	// 链表节点
	template<class T>
	struct list_node
	{
		T _data;
		list_node<T>* _next;
		list_node<T>* _prev;

		// 默认构造
		list_node() = default;

		// 可变参数 + 完美转发构造：支持就地构造
		template<class ...Args>
		list_node(Args&&... args)
			:_data(std::forward<Args>(args)...)
			, _next(nullptr)
			, _prev(nullptr)
		{}
	};

	// 链表迭代器
	template<class T, class Ref, class Ptr>
	struct list_iterator
	{
		typedef list_node<T> Node;
		typedef list_iterator<T, Ref, Ptr> Self;
		Node* _node;

		list_iterator(Node* node) :_node(node) {}

		// 迭代器++
		Self& operator++()
		{
			_node = _node->_next;
			return *this;
		}

		// 解引用
		Ref operator*() { return _node->_data; }

		// 比较不等
		bool operator!=(const Self& it) { return _node != it._node; }
	};

	// 链表类
	template<class T>
	class list
	{
		typedef list_node<T> Node;
	public:
		typedef list_iterator<T, T&, T*> iterator;
		typedef list_iterator<T, const T&, const T*> const_iterator;

		// 迭代器起始
		iterator begin() { return _head->_next; }
		// 迭代器结束
		iterator end() { return _head; }

		// 初始化哨兵位
		void empty_init()
		{
			_head = new Node;
			_head->_next = _head;
			_head->_prev = _head;
			_size = 0;
		}

		// 默认构造
		list() { empty_init(); }

		// 初始化列表构造
		list(initializer_list<T> il)
		{
			empty_init();
			for (auto& e : il)
			{
				push_back(e);
			}
		}

		// push_back 系列
		// 左值尾插
		void push_back(const T& x) { insert(end(), x); }

		// 右值尾插（完美转发）
		template<class X>
		void push_back(X&& x) { insert(end(), std::forward<X>(x)); }

		// insert 系列
		// 左值插入
		iterator insert(iterator pos, const T& x)
		{
			return emplace(pos, x);
		}

		// 右值插入（完美转发）
		template<class X>
		iterator insert(iterator pos, X&& x)
		{
			return emplace(pos, std::forward<X>(x));
		}

		// emplace 系列
		template<class ...Args>
		iterator emplace(iterator pos, Args&&... args)
		{
			Node* cur = pos._node;
			Node* prev = cur->_prev;

			// 就地构造，完美转发参数包
			Node* newnode = new Node(std::forward<Args>(args)...);

			// 链表插入
			newnode->_next = cur;
			cur->_prev = newnode;
			newnode->_prev = prev;
			prev->_next = newnode;

			++_size;
			return iterator(newnode);
		}

		template<class ...Args>
		iterator emplace(Args&&... args)
		{
			emplace(end(), std::forward<Args>(args)...);
		}

	private:
		Node* _head; // 哨兵头节点
		size_t _size; // 元素个数
	};
}