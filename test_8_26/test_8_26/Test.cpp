#include<iostream>
#include<assert.h>
using namespace std;

//template<class T,size_t N=10>
//class stack
//{
//private:
//	int _a[N];
//	size_t _size;
//};
//
//int main()
//{
//	stack<int> s1;
//	stack<int, 5> s2;
//	stack<int, 20> s3;
//
//	return  0;
//}
//


namespace zsy
{
	template<class T, size_t N = 10>
	class array
	{
	public:
		T& operator[](size_t index)
		{
			assert(index < N);
			return _array[index];
		}

		const T& operator[](size_t index) const
		{
			assert(index < N);
			return _array[index];
		}

		size_t size() const
		{
			return _size;
		}

		bool empty() const
		{
			return _size == 0;
		}

	private:
		T _array[N];
		size_t _size;
	};

	void test1()
	{
		array<int> a1;
		array<int, 20> a2;

		//动态数组array和静态数组的区别: 越界检查
		//静态数组是抽查
		//越界读不检查，越界写要检查
		int a3[10];
		cout << a3[11] << endl;
		//a3[11] = 10;//err

		//array越界读写都会检查
		a1[10];
		//a1[11] = 10;//err


	}
}

//int main()
//{
//	zsy::test1();
//
//	return 0;
//}

class Date
{
	friend ostream& operator<<(ostream& _cout, const Date& d);
public:
	Date(int year = 1900, int month = 1, int day = 1)
		: _year(year)
		, _month(month)
		, _day(day)
	{}

	bool operator<(const Date& d)const
	{
		return (_year < d._year) ||
			(_year == d._year && _month < d._month) ||
			(_year == d._year && _month == d._month && _day < d._day);
	}

	bool operator>(const Date& d)const
	{
		return (_year > d._year) ||
			(_year == d._year && _month > d._month) ||
			(_year == d._year && _month == d._month && _day > d._day);
	}
private:
	int _year;
	int _month;
	int _day;
};

ostream& operator<<(ostream& _cout, const Date& d)
{
	_cout << d._year << "-" << d._month << "-" << d._day;
	return _cout;
}

class DateLess
{
public:
	bool operator()(Date* p1, Date* p2)
	{
		return *p1 < *p2;
	}
};

//函数模版
template<class T>
bool LessFunc(const T& x, const T& y)
{
	return x < y;
}

//特化
template<>
bool LessFunc<const Date*>(const Date* const& x, const Date* const& y)
{

}