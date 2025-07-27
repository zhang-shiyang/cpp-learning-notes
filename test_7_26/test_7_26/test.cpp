#include<iostream>
using namespace std;

//int main()
//{
//	int a = 10;
//	//给a取别名
//	int& b = a;
//	int& c = a;
//	//给别名取别名
//	int& d = c;
//
//	++d;
//
//	cout << a << endl;
//	cout << b << endl;
//	cout << c << endl;
//	cout << d << endl;
//
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	//给a取别名
//	int& b = a;
//
//	int c = 20;
//	b = c;
//
//
//	cout << a << endl;
//	cout << b << endl;
//	cout << c << endl;
//
//	return 0;
//}

//int main()
//{
//	int a = 10;
//	cin >> a;
//	cout << a;
//	return  0;
//}

#include <iostream>
using namespace std;

void Func(int a = 0)
{
	cout << a << endl;
}

int main()
{
	Func(); //没有传参时，使用参数的默认值
	Func(10); //传参时，使用指定的实参

	return 0;
}