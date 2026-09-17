#include<iostream>
using namespace std;
//
//
//class Date
//{
//public:
//	 //1.无参构造函数
//	Date()
//	{
//		_year = 1;
//		_month = 1;
//		_day = 1;
//	}
//  
//
//	//2.带参构造函数-> 不属于默认构造函数
//	Date(int year, int month, int day)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
//	}
//
//	 //3.全缺省构造函数 
//	Date(int year = 1, int month = 1, int day = 1)
//	{
//		_year = year;
//		_month = month;
//		_day = day;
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
//int main()
//{
//	//如果留下三个构造中的第二个带参构造，第一个和第三个注释掉 
//
//	Date d1;//调用默认构造函数
//	d1.Print();
//
//	Date d2(2025, 5, 1);//调用带参的构造函数
//	d2.Print();
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//typedef int STDataType;
//class Stack
//{
//public:
//	//全缺省构造函数
//	Stack(int n = 4)
//	{
//		_a = (STDataType*)malloc(sizeof(STDataType) * n);
//		if (nullptr == _a)
//		{
//			perror("malloc fail");
//			return;
//		}
//
//		_capacity = n;
//		_top = 0;
//	}
//
//private:
//	STDataType* _a;
//	int _capacity;
//	int _top;
//};
//
////两个栈实现队列
//class MyQueue
//{
//public:
//	//编译器默认⽣成MyQueue的构造函数通过调⽤Stack的构造函数，
//	//完成了两个成员的初始化 
//
//private:
//	Stack pushst;
//	Stack popst;
//};
//
//int main()
//{
//	MyQueue mq;
//
//	return 0;
//}


//typedef int STDataType;
//class Stack
//{
//public:
//	Stack(int n = 4)
//	{
//		_a = (STDataType*)malloc(sizeof(STDataType) * n);
//		if (nullptr == _a)
//		{
//			perror("malloc fail");
//			return;
//		}
//		_capacity = n;
//		_top = 0;
//	}
//
//
//	~Stack()
//	{
//		free(_a);
//		_a = nullptr;
//		_top = _capacity = 0;
//	}
//
//private:
//	STDataType* _a;
//	int _capacity;
//	int  _top;
//};
//
////两个Stack实现队列
//class MyQueue
//{
//public:
//	//编译器默认生成MyQueue的构造函数调用了Stack的构造，完成了两个成员的初始化
//	//编译器默认生成MyQueue的析构函数调用了Stack的析构，释放的Stack内部的资源
//
//private:
//	Stack pushst;
//	Stack popst;
//};
//
//int main()
//{
//	MyQueue mq;
//
//	return 0;
//}


//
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
//	Date(const Date& d)
//	{
//		_year = d._year;
//		_month = d._month;
//		_day = d._day;
//	}
//
//	void Print()
//	{
//		cout << _year << "-" << _month << "-" << _day << endl;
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
//	Date d1(2025, 5, 1);
//	d1.Print();
//
//	Date d2(d1);//调用拷贝构造函数，将d1拷贝给d2
//	d2.Print();
//
//	return 0;
//}
//
//


//typedef int STDataType;
//class Stack
//{
//public:
//	Stack(int n = 4)
//	{
//		_a = (STDataType*)malloc(sizeof(STDataType) * n);
//		if (nullptr == _a)
//		{
//			perror("malloc申请空间失败");
//			return;
//		}
//		_capacity = n;
//		_top = 0;
//	}
//
//	Stack(const Stack& st)
//	{
//		cout << "Stack(const Stack& st)" << endl;
//
//		// 需要对_a指向资源创建同样大的资源再拷贝值
//		_a = (STDataType*)malloc(sizeof(STDataType) * st._capacity);
//		if (nullptr == _a)
//		{
//			perror("malloc申请空间失败!!!");
//			return;
//		}
//		memcpy(_a, st._a, sizeof(STDataType) * st._top);
//		_top = st._top;
//		_capacity = st._capacity;
//	}
//
//	void Push(STDataType x)
//	{
//		if (_top == _capacity)
//		{
//			int newcapacity = _capacity * 2;
//			STDataType* tmp = (STDataType*)realloc(_a, newcapacity *
//				sizeof(STDataType));
//			if (tmp == NULL)
//			{
//				perror("realloc fail");
//				return;
//			}
//			_a = tmp;
//			_capacity = newcapacity;
//		}
//		_a[_top++] = x;
//
//	}
//
//	~Stack()
//	{
//		cout << "~Stack()" << endl;
//		free(_a);
//		_a = nullptr;
//		_top = _capacity = 0;
//	}
//
//private:
//	STDataType* _a;
//	size_t _capacity;
//	size_t _top;
//};


//int main()
//{
//	Stack st1;
//	st1.Push(1);
//	st1.Push(2);
//
//	Stack st2(st1);
//
//	return 0;
//}


//Stack& func2()
//{
//	Stack st;
//
//	return st;
//}
//
//int main()
//{
//	Stack ret = func2();
//
//	return 0;
//}


class A
{
public:
	void func()
	{
		cout << "A::func()" << endl;
	}
};

typedef void(A::*PF)();//成员函数指针类型

int main()
{
	// void(A::*pf)() = nullptr;
	PF pf = nullptr;
	// C++规定成员函数要加&才能取到函数指针

	pf = &A::func;
	A aa;
	(aa.*pf)();
}