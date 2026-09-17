#include<iostream>
#include<algorithm>
#include<list>
#include<string>
#include<vector>
#include<typeinfo>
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
//	list<int> lt{ 1,4,5,2,3 };
//	lt.sort();
//	lt.remove(3);
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//
//
//	/*string s("asdadadafgdfg");
//	cout << s << endl;
//	sort(s.begin(), s.end());
//	cout << s << endl;*/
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
//	list<int> lt{1, 8, 6, 2, 5, 4};
//	
//	//升序
//	lt.sort();
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//降序
//	lt.sort(greater<int>());
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//
//	list<double> first{ 3.1, 2,2, 2.9 }, second{ 3.7, 7.1, 1.4 };
//
//	first.sort();
//	second.sort();
//	first.merge(second);//合并链表
//
//	for (auto e : first)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	for (auto e : second)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test5()
//{
//	list<int> lt{ 1,20,3,5,5,4,5,6 };
//
//	//先排序再去重效率更高
//	lt.sort();
//	lt.unique();//去重
//
//	lt.remove(20);//删除指定值
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test6()
//{
//	list<int> mylist1{ 1,2,3,4 }, mylist2{ 10,20,30 };
//
//	mylist1.splice(++mylist1.begin(), mylist2);//转移链表
//
//	for (auto e : mylist1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//调整当前链表节点的顺序
//	list<int> lt{ 1,2,3,4,5,6 };
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	int x = 0;
//	cin >> x;
//	auto it = find(lt.begin(), lt.end(), x);
//	if (it != lt.end())
//	{
//		lt.splice(lt.begin(), lt, it, lt.end());// it~lt.end()是要转移的节点
//	}
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}

//int main()
//{
//	list<int> lt{ 1,2,3,4,5 };
//	lt.push_back(6);
//
//	for (auto e : lt)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	return 0;
//}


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


//#include"list.h"
//namespace zsy
//{
//	void test1()
//	{
//		list<int> lt;
//		lt.push_back(1);
//		lt.push_back(2);
//		lt.push_back(3);
//		lt.push_back(4);
//		lt.insert(lt.end(), 5);
//		lt.erase(lt.begin());
//
//		auto it = lt.begin();
//		while (it != lt.end())
//		{
//			cout << *it << " ";
//			++it;
//		}
//		cout << endl;
//
//		cout << lt.size() << endl;
//		cout << lt.empty() << endl;
//	}
//
//	void test2()
//	{
//		list<int> lt1;
//		lt1.push_back(1);
//		lt1.push_back(2);
//		lt1.push_back(3);
//		lt1.push_back(4);
//
//		auto it1 = ++lt1.begin();
//		auto it2 = lt1.begin()++;
//		auto it3 = --lt1.end();
//		auto it4 = lt1.end()--;
//		cout << *it1 << endl;
//		cout << *it2 << endl;
//		cout << *it3 << endl;
//		cout << *it4 << endl;
//
//		print_container(lt1);
//	}
//
//	void test3()
//	{
//		list<AA> lta;//结构体类型AA
//		lta.push_back(AA());
//		lta.push_back(AA());
//		lta.push_back(AA());
//		lta.push_back(AA());
//
//		list<AA>::iterator ita = lta.begin();
//		while (ita != lta.end())
//		{
//			cout << (*ita)._a1 << " " << (*ita)._a2 << endl;
//
//			//-> (为了可读性省略了一个->)
//			//cout << ita.operator->()->_a1 << " " << ita.operator->()->_a2 << endl;
//			cout << ita->_a1 << " " << ita->_a2 << endl;
//
//			++ita;
//		}
//		cout << endl;
//
//	}
//
//	void test4()
//	{
//		list<int> lt;
//		lt.push_back(1);
//		lt.push_back(2);
//		lt.push_back(3);
//		lt.push_back(4);
//
//		//insert以后迭代器不失效
//		list<int>::iterator it = lt.begin();
//		lt.insert(it, 10);
//		*it += 20;
//
//		print_container(lt);
//
//		//erase以后迭代器失效
//		//删除偶数
//		it = lt.begin();
//		while (it != lt.end())
//		{
//			if (*it % 2 == 0)
//			{
//				it = lt.erase(it);
//			}
//			else
//			{
//				++it;
//			}
//		}
//
//		print_container(lt);
//	}
//
//	void test5()
//	{
//
//		list<int> lt1;
//		lt1.push_back(1);
//		lt1.push_back(2);
//		lt1.push_back(3);
//		lt1.push_back(4);
//
//		list<int> lt2(lt1);//拷贝构造
//		print_container(lt1);
//		print_container(lt2);
//
//		list<int> lt3;
//		lt3.push_back(10);
//		lt3.push_back(20);
//		lt3.push_back(30);
//		lt3.push_back(40);
//
//		lt3 = lt1;//赋值
//		print_container(lt1);
//		print_container(lt3);
//	}
//
//	void test6()
//	{
//		//初始化列表
//		list<int> lt1({ 1,2,3,4 });//直接构造
//		list<int> lt2{ 5,6,7,8 };//隐式类型转换
//
//		print_container(lt1);
//		print_container(lt2);
//	}
//}
//
//
//int main()
//{
//	//zsy::test1();
//	//zsy::test2();
//	//zsy::test3();
//	//zsy::test4();
//	//zsy::test5();
//	zsy::test6();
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





//int main()
//{
//	list<int> lt;
//	lt.push_front(1);//头插
//	lt.push_front(2);
//	lt.push_front(3);
//	lt.push_front(4);
//	lt.push_back(1);//尾插
//	lt.push_back(2);
//	lt.push_back(3);
//	lt.push_back(4);
//	lt.pop_front();//头删
//	lt.pop_back();//尾删
//	
//
//	list<int> lt1(5, 1);
//	//第3个数据前插入数据
//	auto it = lt1.begin();
//	int k = 2;
//	while (k--)
//	{
//		it++;
//	}
//	lt1.insert(it, 10);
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
//
//	list<int> lt2(5, 1);
//	list<int> lt3(5, 2);
//	lt2.swap(lt3);//交换数据
//
//
//	list<int> lt4(5, 1);
//	lt4.clear();//清空数据
//
//	return 0;
//}


//void TestListIterator1()
//{
//    int array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };
//    list<int> lt(array, array + sizeof(array) / sizeof(array[0]));
//    auto it = lt.begin();
//    while (it != lt.end())
//    {
//        // erase()函数执行后，it所指向的节点已被删除，因此it无效，在下一次使用it时，必须先给其赋值
//        lt.erase(it);
//        ++it;//非法行为
//    }
//}
//
//// 改正
//void TestListIterator2()
//{
//    int array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 0 };
//    list<int> lt(array, array + sizeof(array) / sizeof(array[0]));
//    auto it = lt.begin();
//    while (it != lt.end())
//    {
//        it = lt.erase(it); 
//    }
//}
//
//int main()
//{
//    TestListIterator2();
//    return 0;
//}



//int main()
//{
//	vector<int> v1{ 1,2,3,4 };
//	cout << v1.size() << endl;//数据个数
//	cout << v1.capacity() << endl;//容量大小
//	cout << v1.empty() << endl;//判断是否为空
//
//	v1.resize(10, 2);//修改size
//	for (auto e : v1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	cout << v1.size() << endl;
//	cout << v1.capacity() << endl;
//
//	v1.reserve(20);//修改capacity
//	cout << v1.size() << endl;
//	cout << v1.capacity() << endl;
//
//	return 0;
//}



int main()
{
	vector<int> v{ 1,2,3,4 };
	cout << v.front() << endl;//第一个元素
	cout << v.back() << endl;//最后一个元素

	//[]
	v[2] = 10;

	cout << "v: ";
	for (auto e : v)
	{
		cout << e << " ";
	}
	cout << endl;

	//[][]
	vector<int> v1(5, 1);
	vector<vector<int>> v2(10, v1);
	v2[3][3] = 100;

	cout << "v2: " << endl;
	for (size_t i = 0; i < v2.size(); i++)
	{
		for (size_t j = 0; j < v1.size(); j++)
		{
			cout << v2[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;

	return 0;
}