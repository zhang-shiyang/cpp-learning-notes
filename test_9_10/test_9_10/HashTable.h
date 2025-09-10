#include<vector>

enum State
{
	EXIST,
	EMPTY,
	DELETE
};

template<class K,class V>
struct HashData
{
	pair<K, V> _kv;
	State _state = EMPTY;
};

template<class K,class V>
class HashTable
{
public:
	HashTable()
		:_tables(_stl_next_prime(0))
		,_n(0)
	{}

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
		
	bool Insert(const pair<K, V>& kv)
	{
		//重复值插入失败
		if (Find(kv.first))
			return false;

		//负载因子>=0.7扩容
		if (_n * 10 / _tables.size() >= 7)
		{
			HashTable<K, V> newht;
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

		size_t hash0 = kv.first % _tables.size();//初始哈希位置
		size_t hashi = hash0;
		size_t i = 1;
		//int flag = 1;

		//发生哈希冲突
		while (_tables[hashi]._state == EXIST)
		{
			//线性探测:探测下一个位置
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
		size_t hash0 = key % _tables.size();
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
