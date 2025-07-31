//#include<iostream>
//#include<assert.h>
//using namespace std;
//
//class Date
//{
//	//友元函数声明
//	friend ostream& operator<<(ostream& out, const Date& d);
//	friend istream& operator>>(istream& in, Date& d);
//
//public:
//	//构造函数声明
//	Date(int year = 1, int month = 1, int day = 1);
//
//	void Print() const;
//
//	//（频繁调用）就直接定义在类里面，默认是inline
//	int GetMonthDay(int year, int month)
//	{
//		assert(month > 0 && month < 13);
//		static int monthDayArray[13] = { -1,31,28,31,30,31,30,31,31,30,31,30,31 };
//		if (month == 2 && (year % 4 == 0 && year % 4 != 100) || (year % 400 == 0))
//		{
//			return 29;
//		}
//		else
//		{
//			return monthDayArray[month];
//		}
//	}
//
//	bool CheckDate();
//	bool operator<(const Date& d) const;
//	bool operator<=(const Date& d) const;
//	bool operator>(const Date& d) const;
//	bool operator>=(const Date& d) const;
//	bool operator==(const Date& d) const;
//	bool operator!=(const Date& d) const;
//	//d1 += 天数
//	Date& operator+=(int day);
//	Date operator+(int day) const;
//	//d1 -= 天数
//	Date& operator-=(int day);
//	Date operator-(int day) const;
//	//d1 - d2
//	int operator-(const Date& d) const;
//
//	//为了区分，构成重载，给后置++，强行增加了⼀个int形参 
//	//这里不需要写形参名，因为接收值是多少不重要
//	//这个参数仅仅是为了跟前置++构成重载区分 
//	//++d1 ->d1.operator++()
//	Date& operator++();
//	//d1++ ->d1.operator++(0)
//	Date operator++(int);
//
//	Date& operator--();
//	Date operator--(int);
//
//	//流插入
//	//不建议，因为Date* this占据了一个参数位置，使用d<<cout不符合习惯 
//	//void operator<<(ostream& out);
//
//
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//
////重载
//ostream& operator<<(ostream& out, const Date& d);
//istream& operator>>(istream& in, Date& d);