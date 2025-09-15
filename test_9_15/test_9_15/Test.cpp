#pragma once
#include<iostream>
#include<vector>
#include<map>
using namespace std;

struct Point
{
	int _x;
	int _y;
};

class Date
{
public:
	Date(int year = 1, int month = 1, int day = 1)
		:_year(year)
		, _month(month)
		, _day(day)
	{}

	Date(const Date& d)
		:_year(d._year)
		, _month(d._month)
		, _day(d._day)
	{}
private:
	int _year;
	int _month;
	int _day;
};

//int main()
//{
//	//C++98支持:
//	int a1[] = { 1,2,3,4,5 };
//	int a2[5] = { 0 };
//	Point p1 = { 1,2 };
//
//	//C++11支持:
//	//内置类型
//	int x1 = { 2 };//int x1 = 2
//	//自定义类型
//	Date d1 = { 2025,2,1 };//本质是用{ 2025,2,1 }先构造一个临时对象，临时对象再去拷贝构造d1，编译器优化为{ 2025,2,1 }直接构造初始化d1
//
//	//d2引用的是{ 2025,2,1 }构造的临时对象
//	const Date& d2 = { 2025,2,1 };
//	
//	//C++98支持单参数类型转换，不用{}
//	Date d3 = { 2025 };//C++11
//	Date d4 = 2025;//C++98
//
//	//C++11支持省略=
//	Point p2{ 1,2 };
//	int x2{ 2 };
//	Date d5{ 2025,2,1 };
//	const Date& d6{ 2025,2,1 };
//
//	//{}的便捷性
//	vector<Date> v;
//	v.push_back(d1);
//	v.push_back(Date{ 2025,2,1 });
//	//比起有名和匿名对象,这里直接使用{}更方便
//	v.push_back({ 2025,2,1 });
//
//	return 0;
//}

int main()
{
	std::initializer_list<int> mylist = { 10,20,30 };//临时数组

	//initializer_list对象中存放两个指针begin和end,指向临时数组
	cout << sizeof(mylist) << endl;//x86下运行结果:8

	//这两个指针的值跟i的地址很接近，说明临时数组存放在栈上
	int i = 0;
	cout << &i << endl;
	cout << mylist.begin() << endl;
	cout << mylist.end() << endl;

	//使用{}列表时语义的区别
	vector<int> v1({ 1,2,3,4,5 });//直接构造
	vector<int> v2 = { 1,2,3,4,5 };//构造临时对象+临时对象拷贝v2,编译器优化为直接构造
	const vector<int>& v3 = { 1,2,3,4,5 };//引用临时对象,临时对象具有常性,要加const

	//initailizer_list+{}pair对象的隐式类型转换
	map<string, string> dict = { {"sort","排序"},{"isnert","插入"} };

	//initailizer_list支持赋值
	v1 = { 10,20,30,40,50 };
	
	return 0;
}