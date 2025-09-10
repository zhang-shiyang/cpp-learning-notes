#include<iostream>
#include<unordered_set>
#include<set>
#include<vector>
#include<unordered_map>
using namespace std;

//int main()
//{
//	//去重不排序(底层哈希表)
//	unordered_set<int> s = { 3,5,4,1,7,8,3,9,10 };
//	s.insert(20);
//	s.insert(30);
//	s.erase(8);
//
//	unordered_set<int>::iterator it = s.begin();
//	while (it != s.end())
//	{
//		cout << *it << " ";
//		++it;
//	}
//	cout << endl;
//
//	return 0;
//}

//int main()
//{
//	const size_t N = 1000000;
//	unordered_set<int> us;
//	set<int> s;
//	vector<int> v;
//	v.reserve(N);
//	srand(time(0));
//	for (size_t i = 0; i < N; i++)
//	{
//		//v.push_back(rand());//重复多
//		v.push_back(rand() + i);//重复少
//		//v.push_back(i);//无重复 有序
//	}
//
//	//插入N个数据
//	size_t begin1 = clock();
//	for (auto e : v)
//	{
//		s.insert(e);
//	}
//	size_t end1 = clock();
//	cout << "set insert: " << end1 - begin1 << "ms" << endl;
//
//	size_t begin2 = clock();
//	us.reserve(N);
//	for (auto e : v)
//	{
//		us.insert(e);
//	}
//	size_t end2 = clock();
//	cout << "unordered_set insert: " << end2 - begin2 << "ms" << endl << endl;;
//
//	cout << "set插入数据个数: " << s.size() << endl;
//	cout << "unordered_set插入数据个数: " << us.size() << endl << endl;
//
//	//依次查找N个数据
//	int m1 = 0;
//	size_t begin3 = clock();
//	for (auto e : v)
//	{
//		auto ret = s.find(e);
//		if (ret != s.end())
//		{
//			++m1;
//		}
//	}
//	size_t end3 = clock();
//	cout << "set find:" << m1 << "->" << end3 - begin3 << "ms" << endl;
//
//	int m2 = 0;
//	size_t begin4 = clock();
//	for (auto e : v)
//	{
//		auto ret = us.find(e);
//		if (ret != us.end())
//		{
//			++m2;
//		}
//	}
//	size_t end4 = clock();
//	cout << "unordered_set find:" << m2 << "->" << end3 - begin3 << "ms" << endl << endl;
//
//	//删除N个数据
//	size_t begin5 = clock();
//	for (auto e : v)
//	{
//		s.erase(e);
//	}
//	size_t end5 = clock();
//	cout << "set erase: " << end5 - begin5 << "ms" << endl;
//
//	size_t begin6 = clock();
//	for (auto e : v)
//	{
//		s.erase(e);
//	}
//	size_t end6 = clock();
//	cout << "unordered_set erase: " << end6 - begin6 << "ms" << endl;
//
//	return 0;
//}

//int main()
//{
//	unordered_map<string, string> um;
//	um.insert({ "left","左边" });//插入
//	um.insert({ "left","左边" });
//	um.insert({ "right","右边" });
//	um.insert({ "front","前面" });
//	um.insert({ "back","后面" });
//	um["insert"] = "插入";//[]
//	um["erase"] = "删除";//删除
//	um.erase("erase");
//
//	unordered_map<string, string>::iterator it = um.begin();//iterator
//	while (it != um.end())
//	{
//		cout << it->first << ":" << it->second << endl;
//		++it;
//	}
//	cout << endl;
//
//	unordered_map<string, string>::iterator ret = um.find("left");//查找
//	cout << ret->first << ":" << ret->second << endl;
//
//	return 0;
//}
#include"HashTable.h"

int main()
{
	int a[] = { 19,30,5,36,13,20,21,12 };
	HashTable<int, int> ht;
	for (auto e : a)
	{
		ht.Insert({ e,e });
	}
	
	if (ht.Find(5))
	{
		cout << "找到了" << endl;
	}
	else
	{
		cout << "没有找到" << endl;
	}

	ht.Erase(20);

	return 0;
}