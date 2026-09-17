//template<class K>
//struct BSTNode
//{
//	K _key;
//	BSTNode<K>* _left;
//	BSTNode<K>* _right;
//
//	BSTNode(const K& key)
//		:_key(key)
//		, _left(nullptr)
//		, _right(nullptr)
//	{}
//};
//
//template<class K>
//class BSTree
//{
//	typedef BSTNode<K> Node;
//public:
//	//默认构造
//	BSTree() = default;
//
//	//拷贝构造
//	BSTree(const BSTree& t)
//	{
//		_root = Copy(t._root);
//	}
//
//	//赋值重载
//	BSTree& operator=(BSTree tmp)
//	{
//		swap(_root, tmp._root);
//		return *this;
//	}
//
//	//析构函数
//	~BSTree()
//	{
//		Destroy(_root);
//		_root = nullptr;
//	}
//
//
//	bool Insert(const K& key)
//	{
//		if (_root == nullptr)
//		{
//			_root = new Node(key);
//			return true;
//		}
//
//		Node* parent = nullptr;
//		Node* cur = _root;
//		while (cur)
//		{
//			if (key > cur->_key)
//			{
//				parent = cur;
//				cur = cur->_right;
//			}
//			else if (key < cur->_key)
//			{
//				parent = cur;
//				cur = cur->_left;
//			}
//			else
//			{
//				//不支持相等的值插入
//				return false;
//			}
//		}
//
//		cur = new Node(key);
//		if (key > parent->_key)
//		{
//			parent->_right = cur;
//		}
//		else
//		{
//			parent->_left = cur;
//		}
//		
//		return true;
//	}
//
//	Node* find(const K& key)
//	{
//		Node* cur = _root;
//		while (cur)
//		{
//			if (key > cur->_key)
//			{
//				cur = cur->_right;
//			}
//			else if (key < cur->_key)
//			{
//				cur = cur->_left;
//			}
//			else
//			{
//				//找到了
//				return cur;
//			}
//		}
//		
//		//没有找到
//		return nullptr;
//	}
//
//	bool Erase(const K& key)
//	{
//		Node* parent = nullptr;
//		Node* cur = _root;
//
//		while (cur)
//		{
//			//找到要删除的key
//			if (key > cur->_key)
//			{
//				parent = cur;
//				cur = cur->_right;
//			}
//			else if (key < cur->_key)
//			{
//				parent = cur;
//				cur = cur->_left;
//			}
//			else
//			{
//				//找到了，删除
//				//左为空
//				if (cur->_left == nullptr)
//				{
//					//如果删除根节点
//					if (cur == _root)
//					{
//						_root = cur->_right;
//					}
//					else
//					{
//						//判断cur是在parent左边还是右边,先连接
//						if (parent->_left == cur)
//						{
//							parent->_left = cur->_right;
//						}
//						else
//						{
//							parent->_right = cur->_right;
//						}
//					}
//
//					delete cur;
//				}
//				//右为空
//				else if (cur->_right == nullptr)
//				{
//					if (cur == _root)
//					{
//						_root = cur->_left;
//					}
//					else
//					{
//						if (parent->_left == cur)
//						{
//							parent->_left = cur->_left;
//						}
//						else
//						{
//							parent->_right = cur->_left;
//						}
//					}
//
//					delete cur;
//				}
//				//左右都不为空
//				else
//				{
//					//找到右子树最左节点
//					Node* replaceParent = cur;
//					Node* replace = cur->_right;
//					while (replace->_left)
//					{
//						replaceParent = replace;
//						replace = replace->_left;
//					}
//
//					//最左节点赋值给原删除节点
//					cur->_key = replace->_key;
//
//					//连接replaceParent和replace后续节点
//					if (replaceParent->_left == replace)
//					{
//						replaceParent->_left = replace->_right;
//					}
//					else
//					{
//						replaceParent->_right == replace->_right;
//					}
//
//					delete replace;
//				}
//
//				return true;
//			}
//		}
//
//		return false;
//	}
//
//	void InOrder()
//	{
//		_InOrder(_root);
//		cout << endl;
//	}
//
//private:
//	//中序遍历
//	void _InOrder(Node* root)
//	{
//		if (root == nullptr)
//		{
//			return;
//		}
//
//		_InOrder(root->_left);
//		cout << root->_key << " ";
//		_InOrder(root->_right);
//	}
//
//	//二叉树的销毁(后序)
//	void Destroy(Node* root)
//	{
//		if (root == nullptr)
//		{
//			return;
//		}
//
//		Destroy(root->_left);
//		Destroy(root->_right);
//		delete root;
//	}
//
//	//深拷贝(前序)
//	Node* Copy(Node* root)
//	{
//		if (root == nullptr)
//		{
//			return nullptr;
//		}
//
//		Node* newRoot = new Node(root->_key);
//		newRoot->_left = Copy(root->_left);
//		newRoot->_right = Copy(root->_right);
//		return newRoot;
//	}
//private:
//	Node* _root = nullptr;
//};


#include<iostream>
using namespace std;

namespace key_value
{
	template<class K, class V>
	struct BSTNode
	{
		K _key;
		V _value;

		BSTNode<K, V>* _left;
		BSTNode<K, V>* _right;

		BSTNode(const K& key, const V& value)
			:_key(key)
			, _value(value)
			, _left(nullptr)
			, _right(nullptr)
		{}
	};

	template<class K, class V>
	class BSTree
	{
		//typedef BSTNode<K> Node;
		using Node = BSTNode<K, V>;//using用法与typedef一样
	public:
		BSTree() = default;

		BSTree(const BSTree& t)
		{
			_root = Copy(t._root);
		}

		BSTree& operator=(BSTree tmp)
		{
			swap(_root, tmp._root);
			return *this;
		}

		~BSTree()
		{
			Destroy(_root);
			_root = nullptr;
		}

		bool Insert(const K& key, const V& value)
		{
			if (_root == nullptr)
			{
				_root = new Node(key, value);
				return true;
			}

			Node* parent = nullptr;
			Node* cur = _root;
			while (cur)
			{
				if (key > cur->_key)
				{
					parent = cur;
					cur = cur->_right;
				}
				else if (key < cur->_key)
				{
					parent = cur;
					cur = cur->_left;
				}
				else
				{
					//不支持相等的值插入
					return false;
				}
			}

			cur = new Node(key, value);
			if (key > parent->_key)
			{
				parent->_right = cur;
			}
			else
			{
				parent->_left = cur;
			}

			return true;
		}

		Node* Find(const K& key)
		{
			Node* cur = _root;
			while (cur)
			{
				if (key > cur->_key)
				{
					cur = cur->_right;
				}
				else if (key < cur->_key)
				{
					cur = cur->_left;
				}
				else
				{
					//找到了
					return cur;
				}
			}

			//没有找到
			return nullptr;
		}

		bool Erase(const K& key)
		{
			Node* parent = nullptr;
			Node* cur = _root;

			while (cur)
			{
				//找到要删除的key
				if (key > cur->_key)
				{
					parent = cur;
					cur = cur->_right;
				}
				else if (key < cur->_key)
				{
					parent = cur;
					cur = cur->_left;
				}
				else
				{
					//找到了，删除
					//左为空
					if (cur->_left == nullptr)
					{
						//如果删除根节点
						if (cur == _root)
						{
							_root = cur->_right;
						}
						else
						{
							//判断cur是在parent左边还是右边,先连接
							if (parent->_left == cur)
							{
								parent->_left = cur->_right;
							}
							else
							{
								parent->_right = cur->_right;
							}
						}

						delete cur;
					}
					//右为空
					else if (cur->_right == nullptr)
					{
						if (cur == _root)
						{
							_root = cur->_left;
						}
						else
						{
							if (parent->_left == cur)
							{
								parent->_left = cur->_left;
							}
							else
							{
								parent->_right = cur->_left;
							}
						}

						delete cur;
					}
					//左右都不为空
					else
					{
						//找到右子树最左节点
						Node* replaceParent = cur;
						Node* replace = cur->_right;
						while (replace->_left)
						{
							replaceParent = replace;
							replace = replace->_left;
						}

						//最左节点赋值给原删除节点
						cur->_key = replace->_key;

						//连接replaceParent和replace后续节点
						if (replaceParent->_left == replace)
						{
							replaceParent->_left = replace->_right;
						}
						else
						{
							replaceParent->_right == replace->_right;
						}

						delete replace;
					}

					return true;
				}
			}

			return false;
		}

		void InOrder()
		{
			_InOrder(_root);
			cout << endl;
		}

	private:
		//中序遍历
		void _InOrder(Node* root)
		{
			if (root == nullptr)
			{
				return;
			}

			_InOrder(root->_left);
			cout << root->_key << ":" << root->_value << endl;
			_InOrder(root->_right);
		}

		//二叉树的销毁(后序)
		void Destroy(Node* root)
		{
			if (root == nullptr)
			{
				return;
			}

			Destroy(root->_left);
			Destroy(root->_right);
			delete root;
		}

		//深拷贝(前序)
		Node* Copy(Node* root)
		{
			if (root == nullptr)
			{
				return nullptr;
			}

			Node* newRoot = new Node(root->_key, root->_value);
			newRoot->_left = Copy(root->_left);
			newRoot->_right = Copy(root->_right);
			return newRoot;
		}
	private:
		Node* _root = nullptr;
	};
}