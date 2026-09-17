#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;

//double Divide(int a, int b)
//{
//	if (b == 0)
//	{
//		throw "Divide by zero condition!";
//	}
//	
//	return (double)a / (double)b;
//}

//void Func()
//{
//	//这里如果发生除0错误抛出异常,下面的array1和array2没有得到释放
//    //所以这里捕获异常后不处理,异常交给外层处理,这里捕获了再重新抛出去
//	//但是如果array2 new的时候发生异常,就还需要一层捕获释放逻辑,这里使用智能指针能更好地解决
//	int* array1 = new int[10];
//	int* array2 = new int[10];
//	try
//	{
//		int len, time;
//		cin >> len >> time;
//		cout << Divide(len, time) << endl;
//	}
//	catch (...)
//	{
//		cout << "delete []" << array1 << endl;
//		cout << "delete []" << array2 << endl;
//		delete[] array1;
//		delete[] array2;
//		throw;//重新捕获异常
//	}
//
//	//...
//	cout << "delete []" << array1 << endl;
//	cout << "delete []" << array2 << endl;
//	delete[] array1;
//	delete[] array2;
//}
//
//int main()
//{
//	try
//	{
//		Func();
//	}
//	catch (const char* errmsg)
//	{
//		cout << errmsg << endl;
//	}
//	catch (const exception& e)
//	{
//		cout << e.what() << endl;
//	}
//	catch (...)
//	{
//		cout << "未知异常" << endl;
//	}
//
//	return 0;
//}


double Divide(int a, int b)
{
	if (b == 0)
	{
		throw "Divide by zero condition!";
	}

	return (double)a / (double)b;
}

template<class T>
class SmartPtr
{
public:
	//RAII
	SmartPtr(T* ptr)
		:_ptr(ptr)
	{}

	~SmartPtr()
	{
		cout << "delete[]" << _ptr << endl;
		delete[] _ptr;
	}

	//重载运算符,模拟指针的行为,方便访问资源
	T& operator*()
	{
		return *_ptr;
	}

	T* operator->()
	{
		return _ptr;
	}
	
	T& operator[](size_t i)
	{
		return _ptr[i];
	}
private:
	T* _ptr;
};

void Func()
{
	//这里使用RAII的智能指针类管理new出来的数组以后，程序就简单多了 
	SmartPtr<int> sp1 = new int[10];
	SmartPtr<int> sp2 = new int[10];
	SmartPtr<pair<int, int>> sp3 = new pair<int, int>[10];

	int len, time;
	cin >> len >> time;
	cout << Divide(len, time) << endl;

	sp1[5] = 20;
	sp3->first = 1;
	sp3->second = 2;
	cout << sp1[5] << endl;
}

//int main()
//{
//	try
//	{
//		Func();
//	}
//	catch (const char* errmsg)
//	{
//		cout << errmsg << endl;
//	}
//	catch (const exception& e)
//	{
//		cout << e.what() << endl;
//	}
//	catch (...)
//	{
//		cout << "未知异常" << endl;
//	}
//
//	return 0;
//}


//int main()
//{
//	//需要sp1和sp2共同管理资源,浅拷贝->析构多次的问题需要解决
//	SmartPtr<int> sp1 = new int[10];
//	SmartPtr<int> sp2(sp1);
//
//	return 0;
//}

struct Date
{
	int _year;
	int _month;
	int _day;

	Date(int year = 1, int month = 1, int day = 1)
		:_year(year)
		, _month(month)
		, _day(day)
	{}

	~Date()
	{
		cout << "~Date()" << endl;
	}
};

int main()
{
	//拷贝时,管理权限转移,ap1对象悬空
	auto_ptr<Date> ap1(new Date);
	auto_ptr<Date> ap2(ap1);
	//ap1->_year++; //err:空指针访问

	//unique_ptr不支持拷贝,支持移动,但是移动后up1也悬空
	unique_ptr<Date> up1(new Date);
	//unique_ptr<Date> up2(up1);//err
	unique_ptr<Date> up3(move(up1));

    //shared_ptr支持拷贝
	shared_ptr<Date> sp1(new Date);
	shared_ptr<Date> sp2(sp1);
	shared_ptr<Date> sp3(sp2);
	
	cout << sp1.use_count() << endl;//引用计数
	sp1->_year++;
	cout << sp1->_year << endl;
	cout << sp2->_year << endl;
	cout << sp3->_year << endl;

	return 0;
}