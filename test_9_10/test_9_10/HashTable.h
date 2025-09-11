#include <algorithm>
#include<vector>
#include<string>


//仿函数: 转换为无符号整型
template<class K>
struct HashFunc
{
	size_t operator()(const K& key)
	{
		return (size_t)key;
	}
};

//特化: 将string类转换为无符号整型
template<>
struct HashFunc<string>
{
	size_t operator()(const string& s)
	{
		//BKDR哈希算法
		size_t hash = 0;
		for (auto ch : s)
		{
			hash += ch;
			hash *= 131;
		}

		return hash;
	}
};

//素数表函数：用于哈希表初始化和扩容（取大于n的最小素数）
inline unsigned long _stl_next_prime(unsigned long n)
{
	static const int _stl_num_primes = 28;
	static const unsigned long _stl_prime_list[_stl_num_primes] = {
		53, 97, 193, 389, 769,
		1543, 3079, 6151, 12289, 24593,
		49157, 98317, 196613, 393241, 786433,
		1572869, 3145739, 6291469, 12582917, 25165843,
		50331653, 100663319, 201326611, 402653189, 805306457,
		1610612741, 3221225473, 4294967291
	};
	const unsigned long* first = _stl_prime_list;
	const unsigned long* last = _stl_prime_list + _stl_num_primes;
	const unsigned long* pos = lower_bound(first, last, n);//[first,second) >=n
	return pos == last ? *(last - 1) : *pos;
}


//开放定址法
namespace oppen_address
{
	enum State
	{
		EXIST,
		EMPTY,
		DELETE
	};

	template<class K, class V>
	struct HashData
	{
		pair<K, V> _kv;
		State _state = EMPTY;
	};

	template<class K, class V, class Hash = HashFunc<K>>
	class HashTable
	{
	public:
		HashTable()
			:_tables(_stl_next_prime(0))
			, _n(0)
		{}

		HashTable(const HashTable& ht)
		{
			_tables.resize(ht._tables.size());

			//2. 深拷贝每个位置的HashData（键值对+状态）
			for (size_t i = 0; i < ht._tables.size(); ++i)
			{
				_tables[i]._kv = ht._tables[i]._kv;
				_tables[i]._state = ht._tables[i]._state;
			}

			_n = ht._n;
		}

		HashTable& operator=(HashTable ht)
		{
			Swap(ht);

			return *this;
		}

		void Swap(HashTable& ht)
		{
			_tables.swap(ht._tables);
			swap(_n, ht._n);
		}

		bool Insert(const pair<K, V>& kv)
		{
			//避免重复值插入
			if (Find(kv.first))
				return false;

			//负载因子>=0.7 -> 扩容
			if (_n * 10 / _tables.size() >= 7)
			{
				HashTable<K, V, Hash> newht;
				newht._tables.resize(_stl_next_prime(_tables.size() + 1));

				//旧表数据插入到新表
				for (auto& data : _tables)
				{
					if (data._state == EXIST)
					{
						newht.Insert(data._kv);
					}
				}

				_tables.swap(newht._tables);//交换两个表所有内容,不拷贝任何元素(效率极高)
			}

			Hash hash;
			size_t hash0 = hash(kv.first) % _tables.size();//计算键值在哈希表中的初始索引位置
			size_t hashi = hash0;
			size_t i = 1;
			//int flag = 1;

			//发生哈希冲突
			while (_tables[hashi]._state == EXIST)
			{
				//线性探测
				hashi = (hash0 + i) % _tables.size();
				++i;

				/* //二次探测
				hashi = (hash0 + (i * i * flag)) % _tables.size();

				//处理负数取模
				if (hashi < 0)
					hashi += _tables.size();

				if (flag == 1)
				{
					flag = -1;
				}
				else
				{
					++i;
					flag = 1;
				}*/

			}

			_tables[hashi]._kv = kv;
			_tables[hashi]._state = EXIST;
			++_n;

			return true;
		}

		HashData<K, V>* Find(const K& key)
		{
			Hash hash;
			size_t hash0 = hash(key) % _tables.size();
			size_t hashi = hash0;
			size_t i = 1;
			while (_tables[hashi]._state != EMPTY)
			{
				if (_tables[hashi]._state == EXIST
					&& _tables[hashi]._kv.first == key)
				{
					return &_tables[hashi];
				}

				//线性探测
				hashi = (hash0 + i) % _tables.size();
				++i;
			}

			return nullptr;
		}

		bool Erase(const K& key)
		{
			HashData<K, V>* ret = Find(key);
			if (ret)
			{
				//直接修改状态
				ret->_state = DELETE;

				return true;
			}
			else
			{
				return false;
			}
		}

	private:
		vector<HashData<K, V>> _tables;
		size_t _n;//数据个数
	};
}



//哈希桶
namespace hash_bucket
{
	template<class K, class V>
	struct HashNode
	{
		pair<K, V> _kv;
		HashNode<K, V>* _next;

		HashNode(const pair<K,V>& kv)
			:_kv(kv)
			,_next(nullptr)
		{}
	};


	template<class K, class V, class Hash = HashFunc<K>>
	class HashTable
	{
		typedef HashNode<K, V> Node;
	public:
		HashTable()
			:_tables(11)
			, _n(0)
		{}

		HashTable(const HashTable& ht)
		{
			_tables.resize(ht._tables.size(), nullptr);//初始化N个空节点
			_n = ht._n;

			//遍历源哈希表的每个桶，进行深拷贝
			for (size_t i = 0; i < ht._tables.size(); ++i)
			{
				Node* cur = ht._tables[i];
				Node* newHead = nullptr;
				Node* tail = nullptr;

				//拷贝链表中的每个节点
				while (cur)
				{
					Node* newnode = new Node(cur->_kv); //深拷贝节点

					//尾插
					if (newHead == nullptr)
					{
						newHead = newnode;
						tail = newnode;
					}
					else
					{
						tail->_next = newnode;
						tail = tail->_next;
					}

					cur = cur->_next;
				}

				_tables[i] = newHead;//将新链表头指针存入当前哈希表
			}
		}

		void Swap(HashTable& ht)
		{
			_tables.swap(ht._tables);
			swap(_n, ht._n);
		}
		
		HashTable& operator=(HashTable ht)
		{
			Swap(ht);

			return *this;
		}

		~HashTable()
		{
			//释放每个桶中的链表节点
			for (size_t i = 0; i < _tables.size(); ++i)
			{
				Node* cur = _tables[i];
				while (cur)
				{
					Node* next = cur->_next;
					delete cur;
					cur = next;
				}

				_tables[i] = nullptr;
			}
		}

		bool Insert(const pair<K, V>& kv)
		{
			//避免重复值插入
			if (Find(kv.first) != nullptr)
			{
				return false;
			}

			//负载因子=1时扩容
			if (_n == _tables.size())
			{
				vector<Node*> newTable(_tables.size() * 2);
				for (size_t i = 0; i < _tables.size(); ++i)
				{
					Node* cur = _tables[i];//取旧表第i个位置的链表头
					while (cur)
					{
						Node* next = cur->_next;
						//原数据头插到新表
						Hash hash;
						size_t hashi = hash(cur->_kv.first) % newTable.size();//计算当前节点在新表中的索引位置
						cur->_next = newTable[hashi];
						newTable[hashi] = cur;

						cur = next;
					}

					_tables[i] = nullptr;//旧表对应链表清空
				}

				_tables.swap(newTable);
			}

			Hash hash;
			size_t hashi = hash(kv.first) % _tables.size();
			//头插
			Node* newnode = new Node(kv);
			newnode->_next = _tables[hashi];//新节点的next指向原链表头
			_tables[hashi] = newnode;//哈希表索引位置指向新节点
			++_n;

			return true;
		}

		Node* Find(const K& key) 
		{
			Hash hash;
			size_t hashi = hash(key) % _tables.size();
			Node* cur = _tables[hashi];
			while (cur)
			{
				if (cur->_kv.first == key)
				{
					return cur;
				}
				cur = cur->_next;
			}

			return nullptr;
		}

		bool Erase(const K& key)
		{
			Hash hash;
			size_t hashi = hash(key) % _tables.size();//定位桶的位置

			Node* prev = nullptr;//记录当前节点的前驱节点
			Node* cur = _tables[hashi];//从链表头开始遍历
			while (cur)
			{
				if (cur->_kv.first == key)//找到目标节点
				{
					//目标节点是链表的头节点
					if (prev == nullptr)
					{
						_tables[hashi] = cur->_next;//哈希桶直接指向头节点的下一个节点
					}
					//目标节点是中间节点或尾节点
					else
					{
						prev->_next = cur->_next;//前驱节点的next指向当前节点的下一个节点
					}
					delete cur;
					--_n;

					return true;
				}

				//未找到则继续遍历：更新前驱和当前节点
				prev = cur;
				cur = cur->_next;
			}

			//节点不存在，删除失败
			return false;
		}
	private:
		vector<Node*> _tables;//指针数组
		size_t _n = 0;
	};
}

