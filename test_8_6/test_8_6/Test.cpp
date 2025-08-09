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

//class A
//{
//public:
//	//explicit A(int a = 0)
//	A(int a = 0)
//	{
//		_a1 = a;
//	}
//
//	A(const A& aa)
//	{
//		_a1 = aa._a1;
//	}
//
//	A(int a1, int a2)
//		:_a1(a1)
//		, _a2(a2)
//	{}
//
//	void Print()
//	{
//		cout << _a1 << " " << _a2 << endl;
//	}
//
//private:
//	int _a1;
//	int _a2;
//};
//
//class Stack
//{
//public:
//	void Push(const A& d)
//	{
//		//...
//	}
//
//private:
//	A _arr[10];
//	int _top;
//};
//
//int main()
//{
//	A aa1(1);
//	aa1.Print();
//
//	//隐式类型转换
//	//2构造一个A的临时对象，再用这个临时对象拷贝构造aa2
//	//编译器遇到连续的构造+构造拷贝->优化为直接拷贝
//	A aa2 = 2;
//	aa2 Print();
//
//	A& raa1 = aa2;
//	const A& raa2 = 2;
//
//
//	Stack st;
//
//	A aa3(3);
//	st.Push(aa3);
//	st.Push(3);//利用隐式类型转换可以一步到位
//
//	//C++11
//	A aa4 = { 1,1 };
//	st.Push(aa4);
//	st.Push({ 1,1 });
//
//	const A& raa5{ 2,2 };
//
//	return 0;
//}


//class A
//{
//public:
//	A()
//	{
//		++_scount;
//	}
//
//	A(const A& t)
//	{
//		++_scount;
//	}
//
//	~A()
//	{
//		--_scount;
//	}
//
//	static int GetACount()
//	{
//		return _scount;
//	}
//
//	void func()
//	{
//		cout << _scount << endl;
//		cout << GetACount() << endl;
//	}
//
//private:
//	static int _scount;//类里面声明
//	int _a = 1;
//};
//
//int A::_scount = 0;//类外面初始化
//
//int main()
//{
//	A a1, a2;
//
//	{
//		A a3(a1);
//		cout << A::GetACount() << endl;
//	}
//
//	cout << A::GetACount() << endl;
//	cout << a1.GetACount() << endl;
//	//cout << A::_scout << endl;
//
//	return 0;
//}


//C c;
//int main()
//{
//	A a;
//	B b;
//	static D d;
//	return 0;
//}

//class B;//前置声明 否则不认识B
//
//class A
//{
//	//友元声明 允许外部函数访问私有成员
//	friend void func(const A& aa, const B& bb);
//
//private:
//	int _a1 = 1;
//	int _a2 = 2;
//};
//
//class B
//{
//	friend void func(const A& aa, const B& bb);
//private:
//	int _b1 = 3;
//	int _b2 = 4;
//};
//
//void func(const A& aa, const B& bb)
//{
//	cout << aa._a1 << endl;
//	cout << bb._b1 << endl;
//}
//
//int main()
//{
//	A aa;
//	B bb;
//	func(aa, bb);
//
//	return 0;
//}

//class A
//{
//	//友元声明 允许外部类访问私有成员
//	friend class B;
//private:
//	int _a1 = 1;
//	int _a2 = 2;
//};
//
//class B
//{
//public:
//	void func1(const A& aa)
//	{
//		cout << aa._a1 << endl;
//		cout << _b1 << endl;
//	}
//
//	void func2(const A& aa)
//	{
//		cout << aa._a2 << endl;
//		cout << _b2 << endl;
//	}
//
//private:
//	int _b1 = 3;
//	int _b2 = 4;
//};
//
//int main()
//{
//	A aa;
//	B bb;
//	bb.func1(aa);
//	bb.func2(aa);
//
//	return 0;
//}

//class A
//{
//private:
//	static int _k;
//	int _h = 1;
//
//public:
//	//内部类B默认是A的友元类 允许访问A的私有成员
//	class B 
//	{
//	public :
//		void fun(const A& a)
//		{
//			cout << _k << endl;
//			cout << a._h << endl;
//		}
//	private:
//		int _b = 1;
//	};
//};
//
//int A::_k = 1;
//
//int main()
//{
//	cout << sizeof(A) << endl;
//
//	A aa;
//	A::B b;
//	b.fun(aa);
//	return 0;
//}

//class A
//{
//public:
//	A(int a = 0)
//		:_a(a)
//	{
//		cout << "A(int a)" << endl;
//	}
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//
//private:
//	int _a;
//};
//
//class Solution
//{
//public:
//	int Sum_Solution(int n)
//	{
//		//...
//		return n;
//	}
//};
//
//int main()
//{
//
//	A aa1;//有名对象
//	A();//匿名对象  生命周期只在这一行
//
//	Solution st;
//	cout << st.Sum_Solution(10) << endl;
//
//	//使用匿名对象有时可以更方便
//	cout << Solution().Sum_Solution(10) << endl;
//
//	return 0;
//}

//class A
//{
//public:
//	A(int a1 = 0, int a2 = 0)
//		:_a1(a1)
//		,_a2(a2)
//	{
//		cout << "A(int a1 = 0,int a2 = 0)" << endl;
//	}
//
//	A(const A& aa)
//		:_a1(aa._a1)
//	{
//		cout << "A（const A& aa)" << endl;
//	}
//
//	A& operator=(const A& aa)
//	{
//		cout << "A& operator=(const A& aa)" << endl;
//		if (this != &aa)
//		{
//			_a1 = aa._a1;
//		}
//		return *this;
//	}
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//
//	void Print()
//	{
//		cout << "A::Print->" << _a1 << endl;
//	}
//
//	A& operator++()
//	{
//		_a1 += 100;
//
//		return *this;
//	}
//
//private:
//	int _a1 = 1;
//	int _a2 = 1;
//};
//
////int main()
////{
////	A aa1 = 1;//先构造临时对象+再拷贝给aa1->直接构造aa1
////	const A& aa2 = 1;//构造临时对象再引用，不存在优化
////
////	return 0;
////}
//
//void f1(A aa)
//{}
//
//int main()
//{
//	A aa1(1);//构造aa1
//	f1(aa1);//传参(拷贝构造,将aa1拷贝给形参aa）
//	cout << endl;
//
//	f1(A(1));//先构造临时对象A(1),再传参(拷贝构造) ->直接构造
//	cout << endl;
//
//	f1(1);//先通过A(1)隐式转换生成临时对象,再传参(拷贝构造) ->直接构造
//	cout << endl;
//
//	return 0;
//}