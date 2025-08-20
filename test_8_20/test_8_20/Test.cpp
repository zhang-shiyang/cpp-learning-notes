#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
using namespace std;


//int main()
//{
//	vector<int> v1;// 无参构造
//	vector<int> v2(10, 1);// 构造并初始化10个1
//	vector<int> v3(++v2.begin(), --v2.end());// 迭代器进行初始化构造
//	vector<int> v4 = v3;// 拷贝构造
//
//	// 三种遍历
//	// 1、for循环
//	for (size_t i = 0; i < v3.size(); i++)
//	{
//		cout << v3[i] << " ";
//	}
//	cout << endl;
//
//	// 迭代器
//	vector<int>::iterator it = v3.begin();
//	while (it != v3.end())
//	{
//		cout << *it << " ";
//		it++;
//	}
//	cout << endl;
//
//	// 范围for(底层是迭代器)
//	for (auto e : v3)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
// 	return 0;
//}

//int main()
//{
//	vector<int> v1(10, 1);
//	cout << v1.size() << endl;
//	cout << v1.capacity() << endl;
//	cout << v1.empty() << endl;
//
//	v1.resize(15, 2);// 多余的空间赋值2
//	for (auto e : v1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	cout << v1.size() << endl;
//	cout << v1.capacity() << endl;
//
//	v1.reserve(20);
//	cout << v1.capacity() << endl;
//
//	return 0;
//}

// 测试vector的默认扩容机制
//void testVectorExpand()
//{
//	size_t sz;
//	vector<int> v;
//	sz = v.capacity();
//	v.reserve(100);
//
//	cout << "making v grow:" << endl;
//	for (size_t i = 0; i < 100; i++)
//	{
//		v.push_back(i);
//		if (sz != v.capacity())
//		{
//			sz = v.capacity();
//			cout << "capacity changed: " << sz << endl;
//		}
//	}
//}

//int main()
//{
//	testVectorExpand();
//
//	return 0;
//}

int main()
{
	vector<int> v(10, 1);
	v.push_back(2);

	return 0;
}