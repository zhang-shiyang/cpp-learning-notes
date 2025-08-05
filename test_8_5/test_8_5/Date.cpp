//#include"Date.h"
//
//bool Date::CheckDate() const
//{
//	if (_month < 1 || _month>12
//		|| _day<1 || _day>GetMonthDay(_year, _month))
//	{
//		return false;
//	}
//	else
//	{
//		return true;
//	}
//}
//
//Date::Date(int year, int month, int day)
//{
//	_year = year;
//	_month = month;
//	_day = day;
//
//	if (!CheckDate())
//	{
//		cout << "非法日期";
//		Print();
//	}
//}
//
//void Date::Print() const
//{
//	cout << _year << "/" << _month << "/" << _day << endl;
//}
//
////d1 == d2
//bool Date::operator==(const Date& d) const
//{
//	return _year == d._year
//		&& _month == d._month
//		&& _day == d._day;
//}
//
//
////d1 < d2
//bool Date::operator<(const Date& d) const
//{
//	if (_year < d._year)
//	{
//		return true;
//	}
//	else if (_year == d._year)
//	{
//		if (_month < d._month)
//		{
//			return true;
//		}
//		else if (_month == d._month)
//		{
//			return _day < d._day;
//		}
//	}
//
//	return false;
//}
//
////d1 <= d2
//bool Date::operator<=(const Date& d) const
//{
//	//直接复用<和==即可
//	return *this < d || *this == d;
//}
//
////d1 > d2
//bool Date::operator>(const Date& d) const
//{
//	return !(*this <= d);
//}
//
////d1 >= d2
//bool Date::operator>=(const Date& d) const
//{
//	return !(*this < d);
//}
//
////d1 != d2
//bool Date::operator!=(const Date& d) const
//{
//	return !(*this == d);
//}
//
////d1 += 100
//Date& Date::operator+=(int day)
//{
//	//天数为负 复用-=
//	if (day < 0)
//	{
//		return *this -= (-day);
//	}
//
//	_day += day;
//	while (_day >= GetMonthDay(_year, _month))
//	{
//		_day -= GetMonthDay(_year, _month);
//		++_month;
//		if (13 == _month)
//		{
//			_year++;
//			_month = 1;
//		}
//	}
//
//	return *this;
//}
//
////d1 + 100
//Date Date::operator+(int day) const
//{
//	Date tmp = *this;//复用
//	tmp += day;//复用
//	return tmp;
//}
//
////d1 -= 100
//Date& Date::operator-=(int day)
//{
//	//天数为负 复用+=
//	if (day < 0)
//	{
//		return *this += (-day);
//	}
//
//	_day -= day;
//	while (_day <= 0)
//	{
//		--_month;
//		if (0 == _month)
//		{
//			_month = 12;
//			--_year;
//		}
//
//		_day += GetMonthDay(_year, _month);//补上个月的天数
//	}
//
//	return *this;
//}
//
////d1 - 100
//Date Date::operator-(int day) const
//{
//	Date tmp = *this;
//	tmp -= 100;
//	return tmp;
//}
//
////d1++
//Date Date::operator++(int)
//{
//	Date tmp = *this;
//	*this += 1;
//	return tmp;
//}
//
////++d1
//Date& Date::operator++()
//{
//	*this += 1;
//	return *this;
//}
//
////d1 - d2
//int Date::operator-(const Date& d) const
//{
//	int flag = 1;
//	Date max = *this;
//	Date min = d;
//
//	if (*this < d)
//	{
//		max = d;
//		min = *this;
//		flag = -1;
//	}
//
//	int n = 0;
//	while (min != max)
//	{
//		++min;
//		++n;
//	}
//
//	return n * flag;
//}
//
//ostream& operator<<(ostream& out, const Date& d)
//{
//	out << d._year << "年" << d._month << "月" << d._day << "日" << endl;
//	return out;
//}
//
//istream& operator>>(istream& in, Date& d)
//{
//	while (1)
//	{
//		cout << "请依次输入年月日:>";
//		in >> d._year >> d._month >> d._day;
//
//		if (!d.CheckDate())
//		{
//			cout << "输入日期非法：";
//			d.Print();
//			cout << "请重新输入！！！" << endl;
//		}
//		else
//		{
//			break;
//		}
//	}
//
//	return in;
//}