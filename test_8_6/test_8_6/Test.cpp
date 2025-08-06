#include<iostream>
using namespace std;

//class Time
//{
//public:
//	Time(int hour)
//		:_hour(hour)
//	{
//		cout << "Time( )" << endl;
//	}
//
//private:
//	int _hour;
//};
//
//class Date
//{
//public:
//	Date(int& xx, int year = 1, int month = 1, int day = 1)
//		:_year(year)
//		,_month(month)
//		,_day(day)
//		,_n(1)
//		,_ref(xx)
//		,_t(1)
//		,_ptr((int*)malloc(12))
//	{
//		if (nullptr == _ptr)
//		{
//			perror("malloc fail");
//		}
//		else
//		{
//			memset(_ptr, 0, 12);
//		}
//	}
//
//	void Print() const
//	{
//		cout << _year << "-" << _month << "-" << _day << endl;
//	}
//
//private:
//	//声明
//	int _year;
//	int _month;
//	int _day;
//	const int _n;//const成员变量
//	int& _ref;//引用成员变量
//	Time _t;//没有默认构造的类类型变量
//	int* _ptr;//指针变量
//};
//
//int main()
//{
//	//对象定义
//	int x = 0;
//	Date d1(x, 2025, 8, 6);
//	d1.Print();
//
//	return 0;
//}


//class Time
//{
//public:
//	Time(int hour)
//		:_hour(hour)
//	{
//		cout << "Time( )" << endl;
//	}
//
//private:
//	int _hour;
//};
//
//class Date
//{
//public:
//	Date(int year = 1, int month = 1, int day = 1)
//		:_year(year)
//		,_month(month)
//	{ }
//
//	void Print() const
//	{
//		cout << _year << "-" << _month << "-" << _day << endl;
//	}
//
//private:
//	//声明 缺省值->给初始化列表用的
//	int _year = 1;
//	int _month = 1;
//	int _day;
//	const int _n = 1;
//	Time _t = 1;
//	int* _ptr = (int*)malloc(12);
//};
//
//int main()
//{
//	Date d1( 2025, 8, 6);
//	d1.Print();
//
//	Date d2;
//	d2.Print();
//	return 0;
//}


//class A
//{
//public:
//	A(int a)
//		:_a1(a)
//		, _a2(_a1)
//	{}
//	 
//	void Print() 
//	{
//		cout << _a1 << " " << _a2 << endl;
//	}
//
//private:
//	int _a2 = 2;
//	int _a1 = 2;
//};
//
//int main()
//{
//	A aa(1);
//	aa.Print();
//	
//	return 0;
//}

class A
{
public:
	//explicit A(int a = 0)
	A(int a = 0)
	{
		_a1 = a;
	}

	A(const A& aa)
	{
		_a1 = aa._a1;
	}

	A(int a1, int a2)
		:_a1(a1)
		, _a2(a2)
	{}

	void Print()
	{
		cout << _a1 << " " << _a2 << endl;
	}

private:
	int _a1;
	int _a2;
};

class Stack
{
public:
	void Push(const A& d)
	{
		//...
	}

private:
	A _arr[10];
	int _top;
};

int main()
{
	A aa1(1);
	aa1.Print();

	//隐式类型转换
	//2构造一个A的临时对象，再用这个临时对象拷贝构造aa2
	//编译器遇到连续的构造+构造拷贝->优化为直接拷贝
	A aa2 = 2;
	aa2.Print();

	A& raa1 = aa2;
	const A& raa2 = 2;


	Stack st;

	A aa3(3);
	st.Push(aa3);
	st.Push(3);//利用隐式类型转换可以一步到位

	//C++11
	A aa4 = { 1,1 };
	st.Push(aa4);
	st.Push({ 1,1 });

	const A& raa5{ 2,2 };

	return 0;
}