#include<iostream>
#include<unordered_set>
#include<unordered_map>
#include<set>
#include<vector>
#include<unordered_map>
using namespace std;

#include"HashTable.h"

int main()
{
	unordered_map<string, string> um = { {"left","左边"},{"right","右边"},{"insert","插入"} };
	cout << um.load_factor() << endl;//负载因子
	cout << um.max_load_factor() << endl;//最大的负载因子

	cout << um.bucket_count() << endl;

	um.rehash(20);//设置桶的数量
	cout << um.bucket_count() << endl;

	um.reserve(20);//更改容量
	cout << um.bucket_count() << endl;

	return 0;
}



//int main()
//{
//	unordered_map<string, string> um = { {"left","左边"},{"right","右边"},{"insert","插入"} };
//	cout << um.bucket_count() << endl;//桶的数量
//	cout << um.max_bucket_count() << endl;//桶的最大数量
//	cout << um.bucket_size(0) << endl;//桶0的大小
//	cout << um.bucket("left") << endl;//"left"所在的桶
//
//	return 0;
//}

//int main()
//{
//	unordered_map<string, string> um = { {"left","左边"},{"right","右边"},{"insert","插入"} };
//	um.insert({ "back","后面" });//插入
//	um.erase("right");//删除
//
//	for (auto e : um)
//	{
//		cout << e.first << ":" << e.second << endl;
//	}
//	
//	return 0;
//}


//int main()
//{
//	unordered_map<string, string> um = { {"left","左边"},{"right","右边"},{"insert","插入"} };
//
//	auto it = um.find("left");//查找
//	cout << it->first << ":" << it->second << endl;
//
//	return 0;
//}


//int main()
//{
//	unordered_map<string, string> um1 = { {"left","左边"},{"right","右边"},{"insert","插入"} };
//	um1["front"] = "前面";//插入
//	um1["insert"] = "插入元素";//修改
//	cout << um1["front"] << endl;//访问
//
//	for (auto e : um1)
//	{
//		cout << e.first << ":" << e.second << endl;
//	}
//
//	return 0;
//}

//int main()
//{
//	unordered_map<string, string> um1 = { {"left","左边"},{"right","右边"},{"insert","插入"} };//初始化列表
//
//	unordered_map<string, string>::iterator it = um1.begin();
//	while (it != um1.end())
//	{
//		cout << it->first << ":" << it->second << endl;
//		++it;
//	}
//
//	return 0;
//}

//int main()
//{
//	unordered_map<string, string> um;//无参默认构造
//	unordered_map<string, string> um1 = { {"left","左边"},{"right","右边"},{"insert","插入"} };//初始化列表
//	unordered_map<string, string> um2(um1);//拷贝构造
//	unordered_map<string, string> um3;
//	um3 = um1;//赋值
//
//	return 0;
//}

//int main()
//{
//	unordered_set<int> us = { 5,6,1,2,4,5,3,9 };
//	cout << us.load_factor() << endl;//负载因子
//	cout << us.max_load_factor() << endl;//最大的负载因子
//
//	cout << us.bucket_count() << endl;
//	us.rehash(20);//设置桶的数量
//	cout << us.bucket_count() << endl;
//	us.reserve(20);//更改容量
//	cout << us.bucket_count() << endl;
//
//	return 0;
//}


//
//int main()
//{
//	unordered_set<int> us = { 5,6,1,2,4,5,3 };
//
//	auto it = us.find(3);//查找
//	cout << *it << endl;
//
//	cout << us.count(5) << endl;//统计次数
//	return 0;
//}

//int main()
//{
//	unordered_set<int> us = { 5,6,1,2,4,5,3,9 };
//
//	cout << us.bucket_count() << endl;//返回桶的数量
//	cout << us.max_bucket_count() << endl; //返回桶的最大数量
//	cout << us.bucket_size(0) << endl;//返回桶0的大小
//	cout << us.bucket(9) << endl;//返回9所在的桶
//
//	return 0;
//}

//int main()
//{
//	set<int> s;
//	s.insert(2);//插入
//	s.insert(2);
//	s.insert(3);
//	s.insert(1);
//	s.insert(5);
//	s.erase(3);//删除
//	for (auto e : s)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	set<int> s1;
//	s1.swap(s);//交换
//	for (auto e : s1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	return 0;
//}

//int main()
//{
//	//默认去重+不排序
//	unordered_set<int> us;//默认无参构造
//	unordered_set<int> us1 = { 3,5,4,1,7,5,8,3,9,10 };//初始化列表
//	unordered_set<int> us2(us1.begin(), us1.end());//迭代器区间构造
//	unordered_set<int> us3(us1);//拷贝构造
//	unordered_set<int> us4;
//	us4 = us1;//赋值
//
//
//	return 0;
//}


//int main()
//{
//	unordered_set<int> us1 = { 3,5,4,1,7,5,8,3,9,10 };//初始化列表
//
//	unordered_set<int>::iterator it = us1.begin();
//	while (it != us1.end())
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
//	unordered_set<int> us;
//	us.insert(10);//插入
//	us.insert(6);
//	us.insert(20);
//	us.insert(30);
//	us.insert(15);
//	us.erase(6);//删除
//	for (auto e : us)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	unordered_set<int> us1;
//	us1.swap(us);//交换
//	for (auto e : us1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	return 0;
//}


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

//
//int main()
//{
//	int a[] = { 19,30,5,36,13,20,21,12 };
//	oppen_address::HashTable<int, int> ht;
//	for (auto e : a)
//	{
//		ht.Insert({ e,e });//插入
//	}
//	
//	cout << ht.Find(20) << endl;//查找
//
//	ht.Erase(20);//删除
//	cout << ht.Find(20) << endl;
//
//	return 0;
//}

//int main()
//{
//	const char* a1[] = { "abcd","sort","insert" };
//	oppen_address::HashTable<string, string> ht1;
//	for (auto& e : a1)
//	{
//		ht1.Insert({ e,e });
//	}
//
//	cout << HashFunc<string>()("abcd") << endl;
//	cout << HashFunc<string>()("bcad") << endl;
//	cout << HashFunc<string>()("aadd") << endl << endl;
//
//	return 0;
//}
//
//struct Date
//{
//	int _year;
//	int _month;
//	int _day;
//	Date(int year = 1, int month = 1, int day = 1)
//		:_year(year)
//		, _month(month)
//		, _day(day)
//	{}
//
//	bool operator==(const Date& d)
//	{
//		return _year == d._year
//			&& _month == d._month
//			&& _day == d._day;
//	}
//};
//
//struct DateHashFunc
//{
//	size_t operator()(const Date& d)
//	{
//		size_t hash = 0;
//		hash += d._year;
//		hash *= 131;
//
//		hash += d._month;
//		hash *= 131;
//
//		hash += d._day;
//		hash *= 131;
//
//		return hash;
//	}
//};


//int main()
//{
//	const char* a1[] = { "abcd","sort","insert" };
//	oppen_address::HashTable<string, string> ht1;
//	for (auto& e : a1)
//	{
//		ht1.Insert({ e,e });
//	}
//
//	cout << HashFunc<string>()("abcd") << endl;
//	cout << HashFunc<string>()("bcad") << endl;
//	cout << HashFunc<string>()("aadd") << endl << endl;
//
//	int a2[] = { -19,-30,5,36,13,20,21,12 }; 
//	oppen_address::HashTable<int, int> ht2;
//	for (auto e : a2)
//	{
//		ht2.Insert({ e,e });
//	}
//
//	cout << HashFunc<int>()(-19) << endl;
//
//	//解决日期类的哈希冲突
//	//oppen_address::HashTable<Date, int, DateHashFunc> ht3;
//	//ht3.Insert({ {2024,10,12},1 });
//	//ht3.Insert({ {2024,12,10},1 });
//
//	return 0;
//}

//int main()
//{
//	int a2[] = { 19,30,5,36,13,20,21,12,24,96 };
//	hash_bucket::HashTable<int, int> ht1;
//	for (auto e : a2)
//	{
//		ht1.Insert({ e,e });
//	}
//
//	if (ht1.Find(20))
//		cout << "找到了" << endl;
//	else
//		cout << "没有找到" << endl;
//
//	ht1.Erase(20);
//	if (ht1.Find(20))
//		cout << "找到了" << endl;
//	else
//		cout << "没有找到" << endl;
//
//	hash_bucket::HashTable<int, int> ht2(ht1);//拷贝构造
//	if (ht1.Find(5))
//		cout << "找到了" << endl;
//	else
//		cout << "没有找到" << endl;
//	
//	hash_bucket::HashTable<int, int> ht3;
//	ht3 = ht1;//赋值
//	if (ht1.Find(5))
//		cout << "找到了" << endl;
//	else
//		cout << "没有找到" << endl;
//
//	return 0;
//}
//


//int main()
//{
//	int a[] = { 19,30,5,36,13,20,21,12,24,96 };
//	hash_bucket::HashTable<int, int> ht;
//	for (auto e : a)
//	{
//		ht.Insert({ e,e });//插入
//	}
//
//	cout << ht.Find(20) << endl;//查找
//
//	ht.Erase(20);//删除
//	cout << ht.Find(20) << endl;
//
//	return 0;
//}