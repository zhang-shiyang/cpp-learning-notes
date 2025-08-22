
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
// 
//
//int main()
//{
//	vector<int> v1(5, 0);
//
//	v1.push_back(1);//尾插
//	v1.push_back(2);
//	v1.push_back(3);
//	v1.push_back(4);
//	v1.pop_back(); //尾删
//
//	cout << "v1: ";
//	for (auto e : v1)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	vector<int>::iterator it = find(v1.begin(), v1.end(), 2);//find
//	it++;
//	cout << *it << endl;
//
//	vector<int> v2(5, 0);
//
//	v2.insert(v2.begin(), 1);//插入
//	v2.insert(v2.begin() + 1, 2);
//	v2.erase(v2.begin());//删除
//
//	cout << "v2: ";
//	for (auto e : v2)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	vector<int> v3(5, 1);
//	v3.swap(v2);//交换
//
//	cout << "交换后v3: ";
//	for (auto e : v3)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	cout << "交换后v2: ";
//	for (auto e : v2)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	return 0;
//}
//


//int main()
//{
//	vector<int> v(5, 1);
//	//[]->类似一维数组
//	v[2] = 10;
//
//	cout << "v: ";
//	for (auto e : v)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//
//	//[][]->类似二维数组
//	vector<int> v1(5, 1);
//	vector<vector<int>> v2(10, v1);
//	v2[3][3] = 100;
//
//	cout << "v2: " << endl;
//	for (size_t i = 0; i < v2.size(); i++)
//	{
//		for (size_t j = 0; j < v1.size(); j++)
//		{
//			cout << v2[i][j] << " ";
//		}
//		cout << endl;
//	}
//	cout << endl;
//
//	//存储其他类型数据
//	vector<string> v3;
//	string s("hello ");
//	v3.push_back(s);
//	v3.push_back("world");
//
//	cout << "v3: ";
//	for (const auto& e : v3)
//	{
//		cout << e;
//	}
//	cout << endl;
//
//	return 0;
//}



#include"vector.h"

namespace zsy
{
	void test1()
	{
		vector<int> v;
		v.reserve(20);//预留空间
		cout << v.capacity() << endl;

		v.push_back(1);//尾插
		v.push_back(2);
		v.push_back(3);
		v.push_back(4);
		v.pop_back();//尾删

		print_vector(v);
	}

	void test2()
	{
		vector<int> v1;
		v1.reserve(10);
		v1.insert(v1.begin(), 1);//插入
		v1.insert(v1.begin(), 2);
		v1.insert(v1.begin(), 3);
		v1.insert(v1.begin(), 4);
		print_vector(v1);

		v1[0] = 10;//[]
		print_vector(v1);

		v1.erase(v1.begin());//删除
		print_vector(v1);
	}

	void test3()
	{
		vector<int> v1;
		v1.push_back(1);
		v1.push_back(2);
		v1.push_back(3);
		v1.push_back(4);
		print_vector(v1);

		vector<int> v2 = v1;//拷贝构造
		print_vector(v2);

		vector<int> v3;
		v3 = v1;//赋值
		print_vector(v3);
	}

	void test4()
	{
		vector<int> v1(10, 1);//构造
		print_vector(v1);

		vector<int> v2(v1.begin() + 1, v1.end() - 1);//构造
		print_container(v2);

		vector<string> v3(10, "hello");
		print_container(v3);//打印容器

		list<int> lt;
		lt.push_back(10);
		lt.push_back(20);
		lt.push_back(30);
		lt.push_back(40);
		print_container(lt);
	}

	void test5()
	{
		vector<int> v1(10, 1);
		print_container(v1);

		v1.resize(15, 2);
		print_container(v1);
	}

	//迭代器失效问题
	void test6()
	{
		vector<int> v;
		v.push_back(1);
		v.push_back(2);
		v.push_back(3);
		v.push_back(4);
		print_vector(v);

		int x;
		cin >> x;
		auto p = find(v.begin(), v.end(), x);
		if (p != v.end())
		{
			//insert以后p就失效了，要访问就要更新这个失效的迭代器的值
			//v.insert(p, 40);
			//(*p) *= 10;

			//更新p
			p = v.insert(p, 40);
			(*(p + 1)) *= 10;
		}
		print_vector(v);
 	}

	void test7()
	{
		vector<int> v;
		v.push_back(1);
		v.push_back(2);
		v.push_back(3);
		v.push_back(4);
		print_vector(v);

		int x = 0;
		cin >> x;
		vector<int>::iterator pos = find(v.begin(), v.end(), x);//使用find查找3所在位置的iterator
		if (pos != v.end())
		{
			//v.erase(pos);
			//cout << *pos << endl;

			//更新pos
			pos = v.erase(pos);
			cout << *pos << endl;
		}
	}

}


int main()
{
	vector<string> v;
	v.push_back("1111");
	v.push_back("2222");
	v.push_back("3333");

	zsy::print_container(v);
	return 0;
}

//int main()
//{
//	bite::vector<bite::string> v;
//	v.push_back("1111");
//	v.push_back("2222");
//	v.push_back("3333");
//
//	return 0;
//}

//main函数要定义在全局
//int main()
//{
//	//zsy:: test1();
//	//zsy::test2();
//	//zsy::test3();
//	//zsy::test4();
//	//zsy::test5();
//	//zsy::test6();
//	zsy::test7();
//	return 0;
//}


//int main()
//{
//	
//	int a[] = { 1, 2, 3, 4 };
//	vector<int> v(a, a + sizeof(a) / sizeof(int));
//    //使用find查找3所在位置的iterator
//	vector<int>::iterator pos = find(v.begin(), v.end(), 3);
//	//删除pos位置的数据,导致pos迭代器失效。
//	v.erase(pos);
//	cout << *pos << endl; // 此处会导致非法访问
//	return 0;
//}



//void test1()
//{
//	vector<int> v{ 1,2,3,4,4,5 };
//	auto it = v.begin();
//	while (it != v.end())
//	{
//		if (*it % 2 == 0)
//			v.erase(it);
//		++it;
//	}
//
//	for (auto e : v)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//void test2()
//{
//	vector<int> v{ 1,2,3,4,4,5 };
//	auto it = v.begin();
//	while (it != v.end())
//	{
//		if (*it % 2 == 0)
//			it = v.erase(it);
//		else
//			++it;
//	}
//
//	for (auto e : v)
//	{
//		cout << e << " ";
//	}
//	cout << endl;
//}
//
//int main()
//{
//	//test1();
//	test2();
//
//	return 0;
//}


//#include <string>
//void TestString()
//{
//	string s("hello");
//	auto it = s.begin();
//
//	//s.resize(20, 'x');//扩容之后，it指向之前旧空间已经被释放了，该迭代器就失效了
//	while (it != s.end())
//	{
//		cout << *it;
//		++it;
//	}
//	cout << endl;
//
//	it = s.begin();
//	while (it != s.end())
//	{
//		//s.erase(it);//删除后未更新it，导致it失效
//		it = s.erase(it);
//	}
//}
//
//int main()
//{
//
//	TestString();
//	return 0;
//}



//vector<int>
//class vector
//{
//	int& operator[](int i)
//	{
//		assert(i < _size);
//
//		return _a[i];
//	}
//
//private:
//	int* _a;
//	size_t _size;
//	size_t _capacity;
//};
//
////vector<vector<int>>
//class vector
//{
//	vector<int>& operator[](int i)
//	{
//		assert(i < _size);
//
//		return _a[i];
//	}
//
//private:
//	vector<int>* _a;
//	size_t _size;
//	size_t _capacity;
//};
//
////二维数组
//vector<int> v(5, 1);
//vector<vector<int>> vv(10, v);
//vv[2][1] = 2;


class Solution {
public:
	vector<vector<int>> generate(int numRows)
	{
		vector<vector<int>> vv(numRows);
		//先全部初始化为1
		for (size_t i = 0; i < numRows; i++)
		{
			//为每行开空间
			vv[i].resize(i + 1, 1);
		}
		//从第3行开始处理其他位置
		for (size_t i = 2; i < vv.size(); i++)
		{
			for (size_t j = 1; j < vv[i].size() - 1; j++)
			{
				vv[i][j] = vv[i - 1][j - 1] + vv[i - 1][j];
			}
		}

		return vv;
	}
};