#include<iostream>
#include<algorithm>
#include<list>
#include<string>
#include<vector>
using namespace std;

//int main()
//{
//	list<int> lt1;
//	list<int> lt2(10, 1);
//	list<int> lt3 = lt2;
//	list<int> lt4(++lt2.begin(), --lt2.end());
//
//	list<int>::iterator it = lt2.begin();
//	while (it != lt2.end())
//	{
//		cout << *it << " ";
//		++it;
//	}
//	cout << endl;
//
//	for (auto e : lt4)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	return 0;
//}

//int main()
//{
//	list<int> lt(5, 1);
//	lt.push_back(2);
//
//	//正向遍历
//	auto it = lt.begin();
//	while (it != lt.end())
//	{
//		cout << *it << " ";
//		++it;
//	}
//	cout << endl;
//
//	//反向遍历
//	auto rit = lt.rbegin();
//	while (rit != lt.rend())
//	{
//		cout << *rit << " ";
//		++rit;
//	}
//	cout << endl;
//
//	return 0;
//}

//int main()
//{
//	list<int> lt(5, 1);
//	cout << lt.empty() << endl;
//	cout << lt.size() << endl;
//
//	return 0;
//}

//int main()
//{
//	list<int> lt(5, 1);
//	lt.push_back(2);
//	cout << lt.front() << endl;
//	cout << lt.back() << endl;
//
//	return 0;
//}

//void print_list(const string& name, const list<int>& v)
//{
//	cout << name << ": ";
//	for (auto e : v)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//int main()
//{
//	list<int> lt1(5, 0);
//	lt1.push_front(1);
//	lt1.push_front(1);
//	lt1.pop_front();
//
//	lt1.push_back(2);
//	lt1.push_back(2);
//	lt1.pop_back();
//
//	list<int> lt2(5, 1);
//	lt2.insert(lt2.begin(), 10);
//	lt2.erase(--lt2.end());
//
//	list<int> lt3(5, 1);
//	list<int> lt4(5, 2);
//	lt4.swap(lt3);
//
//	list<int> lt5(5, 1);
//	lt5.clear();
//
//	print_list("lt1", lt1);
//	print_list("lt2", lt2);
//	print_list("lt2", lt3);
//	print_list("lt3", lt4);
//	print_list("lt5", lt5);
//	
//	return 0;
//}


//void test1()
//{
//	string s("asdadadafgdfg");
//	cout << s << endl;
//	sort(s.begin(), s.end());
//	cout << s << endl;
//
//}
//
//
//struct A
//{
//public:
//	A(int a1 = 1, int a2 = 1)
//		:_a1(a1)
//		, _a2(a2)
//	{
//		cout << "A(int a1 = 1, int a2 = 1)" << endl;
//	}
//
//	A(const A& aa)
//		:_a1(aa._a1)
//		, _a2(aa._a2)
//	{
//		cout << "A(const A& aa)" << endl;
//	}
//
//	int _a1;
//	int _a2;
//};
//
//void test2()
//{
//	list<A> lt;
//
//	A aa1(1, 1);
//	cout << endl;
//	lt.push_back(aa1);
//	cout << endl;
//	lt.push_back(A(2, 2));
//	//lt.push_back(3, 3);//不支持
//	cout << endl;
//
//	lt.emplace_back(aa1);
//	cout << endl;
//	lt.emplace_back(A(2, 2));
//	cout << endl;
//	lt.emplace_back(3.3); //支持直接传构造A对象的参数
//
//}
//
//void test3()
//{
//	list<int> lt;
//	lt.push_back(1);
//	lt.push_back(2);
//	lt.push_back(3);
//	lt.push_back(4);
//	lt.push_back(5);
//	lt.push_back(6);
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//第3个数据前插入数据
//	auto it = lt.begin();
//	int k = 2;
//	while (k--)
//	{
//		it++;
//	}
//	lt.insert(it, 30);
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//删除指定的数据
//	int x = 0;
//	cin >> x;
//	it = find(lt.begin(), lt.end(), x);
//	if (it != lt.end())
//	{
//		lt.erase(it);
//	}
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test4()
//{
//	list<int> lt;
//	lt.push_back(1);
//	lt.push_back(20);
//	lt.push_back(3);
//	lt.push_back(5);
//	lt.push_back(4);
//	lt.push_back(5);
//	lt.push_back(6);
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//升序
//	lt.sort();
//	//降序
//	lt.sort(greater<int>());
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//
//	//有序序列合并
//	list<double> first, second;
//	first.push_back(3.1);
//	first.push_back(2.2);
//	first.push_back(2.9);
//
//	second.push_back(3.7);
//	second.push_back(7.1);
//	second.push_back(1.4);
//
//	first.sort();
//	second.sort();
//
//	first.merge(second);//合并到first
//
//	for (auto e : first)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test5()
//{
//	list<int> lt;
//	lt.push_back(1);
//	lt.push_back(20);
//	lt.push_back(3);
//	lt.push_back(5);
//	lt.push_back(5);
//	lt.push_back(4);
//	lt.push_back(5);
//	lt.push_back(6);
//
//	//去重 ->先排序再去重效率比直接去重快
//	lt.sort();
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	lt.unique();
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test6()
//{
//	//一个链表数据转移给另一个链表
//	list<int> mylist1, mylist2;
//	mylist1.push_back(1);
//	mylist1.push_back(2);
//	mylist1.push_back(3);
//	mylist1.push_back(4);
//
//	mylist2.push_back(10);
//	mylist2.push_back(20);
//	mylist2.push_back(30);
//
//	auto it = mylist1.begin();
//	++it;
//	mylist1.splice(it, mylist2);
//
//	for (auto e : mylist1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//调整当前链表节点的顺序
//	list<int> lt;
//	lt.push_back(1);
//	lt.push_back(2);
//	lt.push_back(3);
//	lt.push_back(4);
//	lt.push_back(5);
//	lt.push_back(6);
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	int x = 0;
//	cin >> x;
//	it = find(lt.begin(), lt.end(), x);
//	if (it != lt.end())
//	{
//		lt.splice(lt.begin(), lt, it, lt.end());//lt是链表 it,lt.end()是范围
//	}
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test_op2()
//{
//	srand(time(0));
//	const int N = 1000000;
//
//	list<int> lt1;
//	list<int> lt2;
//
//	for (int i = 0; i < N; i++)
//	{
//		auto e = rand() + i;
//		lt1.push_back(e);
//		lt2.push_back(e);
//	}
//
//	int begin1 = clock();
//	//拷贝给vector
//	vector<int> v(lt2.begin(), lt2.end());
//	//对vector排序
//	sort(v.begin(), v.end());
//	//拷贝回lt2
//	lt2.assign(v.begin(), v.end());
//
//	int end1 = clock();
//
//	int begin2 = clock();
//	//直接对链表lt1排序
//	lt1.sort();
//	int end2 = clock();
//
//	printf("list copy vector sort copy list sort:%d\n", end1 - begin1);
//	printf("list sort:%d\n", end2 - begin2);
//}
//
//int main()
//{
//	//test1();
//	//test2();
//	//test3();
//	//test4();
//	//test5();
//	//test6();
//	test_op2();
//	return 0;
//}


#include"list.h"
namespace zsy
{
	void test1()
	{
		list<int> lt;
		lt.push_back(1);
		lt.push_back(2);
		lt.push_back(3);
		lt.push_back(4);
		lt.insert(lt.end(), 5);
		lt.erase(lt.begin());

		auto it = lt.begin();
		while (it != lt.end())
		{
			cout << *it << " ";
			++it;
		}
		cout << endl;

		cout << lt.size() << endl;
		cout << lt.empty() << endl;
	}

}

int main()
{
	zsy::test1();
	return 0;
}