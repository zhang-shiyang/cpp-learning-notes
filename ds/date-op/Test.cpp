#include<iostream>
using namespace std;

//class Date
//{
//public:
//	Date(int year = 1, int month = 1, int day = 1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//
//	//d1(*this) == d2
//	bool operator==(const Date& d)
//	{
//		return _year == d._year
//			&& _month == d._month
//			&& _day == d._day;
//	}
//
//	void Print()
//	{
//		cout << _year << "/" << _month << "/" << _day << endl;
//	}
//
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//
//
////重载为全局的面临对象访问私有成员变量的问题有几种方法可以解决： 
//// 1、成员变量放公有  
//// 2、Date提供getxxx函数 
//// 3、友元函数 
//// 4、重载为成员函数 
////bool operator==(const Date& d1, const Date& d2)
////{
////	return d1._year == d2._year
////		&& d1._month == d2._month
////		&& d1._day == d2._day;
////}
//
//int main()
//{
//	Date d1(2025, 7, 30);
//	Date d2(2025, 7, 31);
//
//	d1.operator==(d2);//直接调用函数
//	d1 = d2;//用法同上 常用
//
//	return 0;
//}


//class Date
//{
//public:
//	Date(int year = 1, int month = 1, int day = 1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//
//	//d2 = d1
//	Date& operator=(const Date& d)
//	{
//		_year = d._year;
//		_month = d._month;
//		_day = d._day;
//
//		return *this;
//	}
//
//	void Print()
//	{
//		cout << _year << "/" << _month << "/" << _day << endl;
//	}
//
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//
//
//
//int main()
//{
//	Date d1(2025, 7, 30);
//	Date d2;
//
//	d2 = d1;
//	d2.Print();
//
//	return 0;
//}

//#include"Date.h"
//
//void TestDate1()
//{
//	Date d1(2025, 8, 1);
//	Date d2 = d1 + 100;
//	d1.Print();
//	d2.Print();
//
//	d1 += 30000;
//	d1.Print();
//}
//
//void TestDate2()
//{
//	Date d1(2025, 8, 1);
//	Date ret1 = d1++;
//	ret1.Print();
//	d1.Print();
//
//	Date d2(2025, 8, 1);
//	Date ret2 = ++d2;
//	ret2.Print();
//	d2.Print();
//}
//
//void TestDate3()
//{
//	Date d1(2025, 8, 1);
//	d1 -= 100;
//	d1.Print();
//
//	d1 -= -200;
//	d1.Print();
//}
//
//void TestDate4()
//{
//	Date d1(2025, 9, 6);
//	Date d2(2025, 8, 5);
//	cout << d1 - d2 << endl;
//}
//
//void TestDate5()
//{
//	Date d1, d2;
//	cin >> d1 >> d2;
//	cout << d1 << d2;
//
//	cout << d1 - d2 << endl;
//}
//
//void TestDate6()
//{
//	const Date d1(2025, 8, 5);//权限不能放大
//	d1.Print();
//}
//
//int main()
//{
//	TestDate5();
//
//	return 0;
//}


class Date
{
public:
	Date(int year = 1, int month = 1, int day = 1)
	{
		_year = year;
		_month = month;
		_day = day;
	}

	void Print() const
	{
		cout << _year << "-" << _month << "-" << _day << endl;
	}

	Date* operator&()
	{
		return (Date*)0x2844FF30;
	}

	const Date* operator&() const
	{
		return (Date*)0x2844FF40;

	}

private:
	int _year;
	int _month;
	int _day;
};

int main()
{
	Date d1(2025, 8, 1);
	const Date d2(2025, 8, 2);

	cout << &d1 << endl;
	cout << &d2 << endl;

	return 0;
}