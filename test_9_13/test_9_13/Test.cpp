#include<iostream>
using namespace std;

#include"UnorderedMap.h"
#include"UnorderedSet.h"

namespace zsy
{
	void print(const unordered_set<int>& s)
	{
		unordered_set<int>::const_iterator it = s.begin();
		while (it != s.end())
		{
			cout << *it << " ";
			++it;
		}
		cout << endl;
	}

	void test_unordered_set()
	{
		int a[] = { 3,11,86,7,88,82,10,5,6,7,6 };
		unordered_set<int> s;
		for (auto e : a)
		{
			s.insert(e);
		}

		unordered_set<int>::iterator it = s.begin();
		while (it != s.end())
		{
			cout << *it << " ";
			++it;
		}
		cout << endl;

		print(s);
	}

	void test_unordered_map()
	{
		unordered_map<string, string> dict;
		dict.insert({ "left","左边" });
		dict.insert({ "right","右边" });
		dict.insert({ "insert","插入" });
		dict["sort"] = "排序";//[]实现插入
		dict["insert"] = "插入元素";//[]实现修改

		unordered_map<string, string>::iterator it = dict.begin();
		while (it != dict.end())
		{
			it->second += "x"; //it->first不允许修改，it->second允许修改
			cout << it->first << ":" << it->second << endl;
			++it;
		}	
	}
}

int main()
{
	zsy::test_unordered_set();
	zsy::test_unordered_map();
	return 0;
}