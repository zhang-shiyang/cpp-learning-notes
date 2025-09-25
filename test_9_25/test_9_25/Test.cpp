#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
#include<assert.h>
using namespace std;

//int main()
//{
//	string s1 = "Test ";
//
//	string&& r2 = s1 + s1;//右值引用也可以延长生命周期
//	r2 += "yyy";//右值引用可以修改
//
//	const string& r1 = s1 + s1;//const左值引用可以延长生命周期
//	//r1 += "xxx";//err: const左值引用不能修改
//
//	return 0;
//}

//namespace zsy
//{
//	class string
//	{
//	public:
//		typedef char* iterator;
//		typedef const char* const_iterator;
//
//		iterator begin()
//		{
//			return _str;
//		}
//
//		iterator end()
//		{
//			return _str + _size;
//		}
//
//		const_iterator begin() const
//		{
//			return _str;
//		}
//
//		const_iterator end() const
//		{
//			return _str + _size;
//		}
//
//		string(const char* str = "")
//			:_size(strlen(str))
//			, _capacity(_size)
//		{
//			cout << "string(char* str)-构造" << endl;
//			_str = new char[_capacity + 1];
//			strcpy(_str, str);
//		}
//
//		void swap(string& s)
//		{
//			std::swap(_str, s._str);
//			std::swap(_size, s._size);
//			std::swap(_capacity, s._capacity);
//		}
//
//		//拷贝构造
//		string(const string& s)
//		{
//			cout << "string(const string& s)-拷贝构造" << endl;
//			reserve(s._capacity);
//			for (auto ch : s)
//			{
//				push_back(ch);
//			}
//		}
//
//		//移动构造
//		string(string&& s)
//		{
//			cout << "string(string&& s)-移动构造" << endl;
//			//转移掠夺你的资源
//			swap(s);
//		}
//
//		//拷贝赋值
//		string& operator=(const string& s)
//		{
//			cout << "string& operator=(const string& s)-拷贝赋值" << endl;
//			if (this != &s)
//			{
//				_str[0] = '\0';
//				_size = 0;
//				reserve(s._capacity);
//				for (auto ch : s)
//				{
//					push_back(ch);
//				}
//			}
//
//			return *this;
//		}
//
//		//移动赋值
//		string& operator=(string&& s)
//		{
//			cout << "string& operator=(string&& s)-移动赋值" << endl;
//			swap(s);
//
//			return *this;
//		}
//
//		~string()
//		{
//			delete[] _str;
//			_str = nullptr;
//		}
//
//		char& operator[](size_t pos)
//		{
//			assert(pos < _size);
//			return _str[pos];
//		}
//
//		void reserve(size_t n)
//		{
//			if (n > _capacity)
//			{
//				char* tmp = new(char[n + 1]);
//				if (_str)
//				{
//					strcpy(tmp, _str);
//					delete[] _str;
//				}
//
//				_str = tmp;
//				_capacity = n;
//			}
//		}
//
//		void push_back(char ch)
//		{
//			//扩容
//			if (_size >= _capacity)
//			{
//				size_t newcapacity = _capacity == 0 ? 4 : _capacity * 2;
//				reserve(newcapacity);
//			}
//
//			_str[_size] = ch;
//			++_size;
//			_str[_size] = '\0';
//		}
//
//		string& operator+=(char ch)
//		{
//			push_back(ch);
//
//			return *this;
//		}
//
//		const char* c_str() const
//		{
//			return _str;
//		}
//
//		size_t size() const
//		{
//			return _size;
//		}
//
//	private:
//		char* _str = new char('\0');
//		size_t _size = 0;
//		size_t _capacity = 0;
//	};
//}
//
//
//
//namespace zsy
//{
//	template<class T>
//	struct list_node
//	{
//		T _data;
//		list_node<T>* _next;
//		list_node<T>* _prev;
//
//		list_node() = default;
//
//		template<class X>
//		list_node(X&& data)
//			:_data(forward<X>(data))
//			, _next(nullptr)
//			, _prev(nullptr)
//		{}
//	};
//
//	template<class T, class Ref, class Ptr>
//	struct list_iterator
//	{
//		typedef list_node<T> Node;
//		typedef list_iterator<T, Ref, Ptr> Self;
//		Node* _node;
//
//		list_iterator(Node* node)
//			:_node(node)
//		{}
//
//		Self& operator++()
//		{
//			_node = _node->_next;
//			return *this;
//		}
//
//		Ref operator*()
//		{
//			return _node->_data;
//		}
//		
//         bool operator!=(const Self& it)
//		{
//			return _node != it._node;
//		}
//	};
//
//	
//	template<class T>
//	class list
//	{
//		typedef list_node<T> Node;
//	public:
//		typedef list_iterator<T, T&, T*> iterator;
//		typedef list_iterator<T, const T&, const T*> const_iterator;
//
//		iterator begin()
//		{
//			return _head->_next;
//		}
//
//		iterator end()
//		{
//			return _head;
//		}
//
//		void empty_init()
//		{
//			//空初始化（只有哨兵位）
//			_head = new Node;
//			_head->_next = _head;
//			_head->_prev = _head;
//			_size = 0;
//		}
//
//		list()
//		{
//			empty_init();
//		}
//
//		//构造: 初始化列表
//		list(initializer_list<T> il)
//		{
//			empty_init();
//			for (auto& e : il)
//			{
//				push_back(e);
//			}
//		}
//
//		void push_back(const T& x)
//		{
//			insert(end(), x);
//		}
//
//		//右值引用版本
//		template<class X>
//		void push_back(X&& x)
//		{
//			insert(end(), forward<X>(x));
//		}
//
//		iterator insert(iterator pos, const T& x)
//		{
//			Node* newnode = new Node(x);
//			Node* cur = pos._node;
//			Node* prev = cur->_prev;
//
//			newnode->_next = cur;
//			cur->_prev = newnode;
//			newnode->_prev = prev;
//			prev->_next = newnode;
//
//			++_size;
//
//			return iterator(newnode);
//		}
//
//		//右值引用版本
//		template<class X>
//		iterator insert(iterator pos, X&& x)
//		{
//			Node* cur = pos._node;
//			Node* prev = cur->_prev;
//			Node* newnode = new Node(forward<X>(x));
//
//			newnode->_next = cur;
//			cur->_prev = newnode;
//			newnode->_prev = prev;
//			prev->_next = newnode;
//
//			++_size;
//
//			return iterator(newnode);
//		}
//
//	private:
//		Node* _head;//哨兵位
//		size_t _size;
//	};
//}
//
//int main()
//{
//	zsy::list<zsy::string> lt;
//	zsy::string s1("11111");
//	lt.push_back(s1);//传左值,拷贝构造
//	cout << endl;
//
//	zsy::string s2("22222");
//	lt.push_back(move(s2));//传右值,移动构造
//	cout << endl;
//
//	lt.push_back("33333");//构造临时对象,移动构造
//
//	return 0;
//}
//


#pragma once
#include<assert.h>

namespace zsy
{
	template<class T>
	struct list_node
	{
		T _data;
		list_node<T>* _next;
		list_node<T>* _prev;

		list_node() = default;

		template<class... Args>
		list_node(Args&&... args)
			:_next(nullptr)
			, _prev(nullptr)
			, _data(std::forward<Args>(args)...)
		{}
	};

	template<class T, class Ref, class Ptr>
	struct list_iterator
	{
		typedef list_node<T> Node;
		typedef list_iterator<T, Ref, Ptr> Self;
		Node* _node;

		list_iterator(Node* node)
			:_node(node)
		{}

		Ref& operator*()
		{
			return _node->_data;
		}

		Ptr operator->()
		{
			return &_node->_data;
		}

		//前置++
		Self& operator++()
		{
			_node = _node->_next;//++

			return *this;//返回++后的迭代器
		}

		Self& operator--()
		{
			_node = _node->_prev;

			return *this;
		}

		//后置++ 
		Self operator++(int)
		{
			Self tmp(*this);//记录++前
			_node = _node->_next;//++

			return tmp;//返回++前的迭代器
		}

		Self operator--(int)
		{
			Self tmp(*this);
			_node = _node->_prev;

			return tmp;
		}


		bool operator!=(const Self& s) const
		{
			return _node != s._node;
		}

		bool operator==(const Self& s) const
		{
			return _node == s._node;
		}
	};

	template<class T>
	class list
	{
		typedef list_node<T> Node;
	public:
		typedef list_iterator<T, T&, T*> iterator;
		typedef list_iterator<T, const T&, const T*> const_iterator;

		iterator begin()
		{
			return _head->_next;
		}

		iterator end()
		{
			return _head;
		}

		const_iterator begin() const
		{
			return _head->_next;
		}

		const_iterator end() const
		{
			return _head;
		}

		void empty_init()
		{
			//空初始化（哨兵位）
			_head = new Node;
			_head->_next = _head;
			_head->_prev = _head;
			_size = 0;
		}

		list()
		{
			empty_init();
		}

		//构造:初始化列表
		list(initializer_list<T> il)
		{
			empty_init();

			for (auto& e : il)
			{
				push_back(e);
			}
		}


		//拷贝构造 
		list(const list<T>& lt)
		{
			empty_init();

			for (auto& e : lt)
			{
				push_back(e);
			}
		}

		//拷贝赋值
		list<T>& operator=(list<T> lt)
		{
			swap(lt);

			return *this;
		}

		void swap(list<T>& lt)
		{
			std::swap(_head, lt._head);
			std::swap(_size, lt._size);
		}

		~list()
		{
			clear();

			delete _head;
			_head = nullptr;
		}

		void clear()
		{
			auto it = begin();
			while (it != end())
			{
				it = erase(it);
			}
		}

		//万能引用
		void push_back(T&& x)
		{
			insert(end(), std::forward<X>(x));
		}

		//参数包
		template<class... Args>
		void emplace_back(Args&&... args)
		{
			insert(end(), std::forward<Args>(args)...);
		}

		//左值引用
		iterator insert(iterator pos, const T& x)
		{
			Node* cur = pos._node;
			Node* prev = cur->_prev;
			Node* newnode = new Node(x);

			//prev newnode cur
			newnode->_next = cur;
			cur->_prev = newnode;
			newnode->_prev = prev;
			prev->_next = newnode;

			++_size;

			return newnode;
		}

		//万能引用
		iterator insert(iterator pos, T&& x)
		{
			Node* cur = pos._node;
			Node* prev = cur->_prev;
			Node* newnode = new Node(std::forward<T>(x));

			//prev newnode cur
			newnode->_next = cur;
			cur->_prev = newnode;
			newnode->_prev = prev;
			prev->_next = newnode;

			++_size;

			return newnode;
		}

		//参数包
		template<class... Args>
		iterator insert(iterator pos, Args&&... args)
		{
			Node* cur = pos._node;
			Node* prev = cur->_prev;
			Node* newnode = new Node(std::forward<T>(x));

			//prev newnode cur
			newnode->_next = cur;
			cur->_prev = newnode;
			newnode->_prev = prev;
			prev->_next = newnode;

			++_size;

			return iterator(newnode);
		}
		iterator erase(iterator pos)
		{
			assert(pos != end());
			Node* prev = pos._node->_prev;
			Node* next = pos._node->_next;

			prev->_next = next;
			next->_prev = prev;
			delete pos._node;

			--_size;

			return next;
		}

		void pop_back()
		{
			erase(end());
		}

		void pop_front()
		{
			erase(begin());
		}

		size_t size() const
		{
			return _size;
		}

		bool empty() const
		{
			return _size == 0;
		}

	private:
		Node* _head;//哨兵位
		size_t _size;
	};
}