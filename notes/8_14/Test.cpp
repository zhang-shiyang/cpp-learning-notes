#include<iostream>
#include<string>
#include<map>
#include<list>
using namespace std;

//class string
//{
//private:
//	char _buff[15];
//	char* _str;
//	size_t _size;
//	size_t _capacity;
//};


//int main()
//{
//	string s1;//空字符串
//	string s2("hello world");//构造函数
//	string s3(s2);//拷贝构造
//	
//	cout << s1 << endl;
//	cout << s2 << endl;
//	cout << s3 << endl;
//
//	//cin >> s1;//输入
//	//cout << s1 << endl;//输出
//
//	string s4(s2, 6, 15);//从第6位向后拷贝15个字符
//	cout << s4 << endl;
//
//	string s5(s2, 6);//从第6位向后拷贝全部
//	cout << s5 << endl;
//
//	string s6("hello world", 5);//构造前5个字符
//	cout << s6 << endl;
//
//	string s7(10, 'X');//构造10个X字符
//	cout << s7 << endl;
//
//	//s6[0] = 'x';
//	//cout << s6 << endl;
//	return 0;
//}

void test_string1()
{
	string s1;
	string s2("hello world");
	cout << s1 << s2 << endl;

	//s2[0] = 'x';
	//cout << s2 << endl;

	//遍历字符串 
	//1、下标+[]
	for (size_t i = 0; i < s2.size(); i++)
	{
		cout << s2[i]<<" ";
	}
	cout << endl;

	//2、迭代器(iterator)
	//string::iterator it = s2.begin();
	auto it = s2.begin();
	while (it != s2.end())
	{
		*it += 2;
		cout << *it << " ";
		++it;
	}
	cout << endl;

	cout << s2 << endl;

	//3、范围for
	for (auto& ch : s2)
	{
		ch -= 2;
		cout << ch << " ";
	}
	cout << endl;

	cout << s2 << endl;
}

void test_string2()
{
	string s2("hello world");
	string::iterator it = s2.begin();
	while (it != s2.end())
	{
		//*it += 2;
		cout << *it << " ";
		++it;
	}
	cout << endl;

	string::reverse_iterator rit = s2.rbegin();
	while (rit != s2.rend())
	{
		cout << *rit << " ";
		++rit;
	}
	cout << endl;

	const string s3("hello world");
	//string::const_iterator cit = s3.begin();
	auto cit = s3.begin();
	while (cit != s3.end())
	{
		cout << *cit << " ";
		++cit;
	}
	cout << endl;

	string::const_reverse_iterator rcit = s3.rbegin();
	while (rcit != s3.rend())
	{
		cout << *rcit << " ";
		++rcit;
	}
	cout << endl;
}

void TestPushBack()
{
	string s;
	//提前开空间，避免扩容，提高效率
	s.reserve(100);
	size_t sz = s.capacity();
	cout << "capacity changed: " << sz << endl;
	cout << "making a grow:" << endl;
	for (int i = 0; i < 100; i++)
	{
		s.push_back('c');
		if (sz != s.capacity())
		{
			sz = s.capacity();
			cout << "capacity changed: " << endl;
		}
	}
}

//void test_string3()
//{
//	string s2("hello world");
//	cout << s2.length() << endl;//老
//	cout << s2.size() << endl;//新
//	cout << s2.max_size() << endl;//字符串最大长度
//	cout << s2.capacity() << endl << endl;//容量
//
//	s2.resize(20);
//	s2.reserve(40);
//	cout << s2.size() << endl;
//	cout << s2.capacity() << endl << endl;
//
//	s2.clear();
//	cout << s2.size() << endl;
//	cout << s2.capacity() << endl << endl;
//
//	cout << s2.empty() << endl;
//
//
//	
//	//string s3("xxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx");
//	//cout << sizeof(s2) << endl;
//	//cout << sizeof(s3) << endl;
//}

void test_string4()
{
	string s2("hello worldxxxxxxxxxxxxx");//24
	cout << s2.size() << endl;
	cout << s2.capacity() << endl << endl;

	s2.reserve(20);
	cout << s2.size() << endl;
	cout << s2.capacity() << endl << endl;

	s2.reserve(28);
	cout << s2.size() << endl;
	cout << s2.capacity() << endl << endl;

	s2.reserve(40);
	cout << s2.size() << endl;
	cout << s2.capacity() << endl << endl;

	cout << typeid(string::iterator).name() << endl;
	cout << typeid(string::reverse_iterator).name() << endl;
}

//int main()
//{
//	//test_string1();
//	//test_string2();
//	//TestPushBack();
//    test_string3();
//	//test_string4();
//
//	return 0;
//}

//int main()
//{
//	string s2("hello world");
//	cout << s2.length() << endl;//字符串长度->(老)
//	cout << s2.size() << endl;//字符串长度->(新)
//	cout << s2.max_size() << endl;//字符串最大长度
//	cout << s2.capacity() << endl << endl;//容量
//
//	s2.resize(20);//修改字符串长度
//	s2.reserve(40);//修改容量
//	cout << s2.size() << endl;
//	cout << s2.capacity() << endl << endl;
//
//	s2.clear();//清空字符
//	cout << s2.size() << endl;
//	cout << s2.capacity() << endl << endl;
//
//	cout << s2.empty() << endl;//检查字符串是否为空
//
//	return 0;
//}

//不能做参数
//void func0(auto = 0)//err
//{}

//可以做返回值 但是要谨慎使用
//int func1()
//{
//	return 10;
//}
//
//auto func2()
//{
//	//..
//	return func1();
//}
//
//auto func3()
//{
//	//...
//	return func2();
//}
//
//int main()
//{
//	int a = 10;
//	auto b = a;
//	auto c = 'a';
//	auto d = func1();
//	auto ret = func3();
//	cout << typeid(b).name() << endl;
//	cout << typeid(c).name() << endl;
//	cout << typeid(d).name() << endl;
//	cout << typeid(ret).name() << endl;
//
//	int x = 10;
//	auto y = &x;
//	auto* z = &x;
//	auto& m = x;
//	cout << typeid(x).name() << endl;
//	cout << typeid(y).name() << endl;
//	cout << typeid(z).name() << endl;
//	cout << typeid(m).name() << endl;
//
//	auto aa = 1, bb = 2;
//	//auto cc = 3, dd = 4.0;//err
//
//	//不能声明数组
//    //auto array[] = { 4,5,6 };//err
//
//	return 0;
//}


//int main()
//{
//	int array[] = { 1,2,3,4,5 };
//	//C++98的遍历
//	for (int i = 0; i < sizeof(array) / sizeof(array[0]); ++i)
//	{
//		array[i] *= 2;
//	}
//	for (int i = 0; i < sizeof(array) / sizeof(array[0]); ++i)
//	{
//		cout << array[i] << " ";
//	}
//
//	cout << endl;
//
//	//C++11的遍历
//	for (auto& e : array)
//		e *= 2;
//
//	for (auto e : array)
//		cout << e << " ";
//
//	return 0;
//}


//int main()
//{
//	list<int> lt = { 1,2,3,4,5,6,7 };
//
//	//list<int>::iterator lit = lt.begin();
//	auto lit = lt.begin();//简化类型
//	while (lit != lt.end())
//	{
//		cout << *lit << " ";
//		++lit;
//	}
//	cout << endl;
//}

//int main()
//{
//	string s1("hello world");
//
//	for (size_t i = 0; i < s1.size(); i++)
//	{
//		cout << s1[i];//operator[]
//	}
//
//	cout << endl;
//
//	//迭代器 begin end 正向遍历
//	string::iterator it = s1.begin();
//	while (it != s1.end())
//	{
//		cout << *it;
//		it++;
//	}
//
//	cout << endl;
//
//	//rbegin rend 反向遍历
//	string::reverse_iterator rit = s1.rbegin();
//	while (rit != s1.rend())
//	{
//		cout << *rit;
//		rit++;
//	}
//
//	cout << endl;
//
//	//范围for
//	for (auto ch : s1)
//	{
//		cout << ch;
//	}
//
//	return 0;
//}