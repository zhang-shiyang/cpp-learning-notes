#include<iostream>
using namespace std;

//
//class Stack
//{
//public:
//	//成员函数
//	void Push(int x)
//	{}
//
//	void Pop()
//	{}
//
//	int Top()
//	{
//		return 0;
//	}
//
//private:
//	//成员变量
//	int* a;
//	int top;
//	int capacity;
//
//};
//
//int main()
//{
//	Stack st;
//	st.Push(1);
//	st.Pop();
//	
//	return 0;
//}

//class Date
//struct Date
//{
//public:
//	void Init(int year, int month, int day);
//
//private:
//	//用_标识成员变量  声明
//	int _year;
//	int _month;
//	int _day;
//};
//
//void Date::Init(int year, int month, int day)
//{
//	_year = year;
//	_month = month;
//	_day = day;
//}
//
//int main()
//{
//	struct Date d1;
//	Date d2;
//	Date d3;
//
//	d2.Init(2025, 8, 1);
//
//	return 0;
//}

////兼容C的struct用法
//typedef struct ListNodeC
//{
//	int val;
//	struct ListNodeC* next;
//}LTNodeC;
//
////CPP
//struct ListNodeCPP
//{
//	int val;
//	ListNodeCPP* next;
//};
//
//int main()
//{
//	ListNodeCPP node;
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//class Stack
//{
//public:
//	void Init(int n = 4);
//
//private:
//	int* _a;
//	int _top;
//	int _capacity;
//};
//
//void Stack::Init(int n)
//{
//	_a = (int*)malloc(sizeof(int) * n);
//	if (_a == nullptr)
//	{
//		perror("malloc fail");
//		return;
//	}
//
//	_capacity = n;
//	_top = 0;
//}
//
//int main()
//{
//	Stack st;
//	st.Init();
//
//	return 0;
//}

class Date
{


private:
	//这里声明不开空间 实例化后才开空间
	int _year;
	int _month;
	int _day;
};