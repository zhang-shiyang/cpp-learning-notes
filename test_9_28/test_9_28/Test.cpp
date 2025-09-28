#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<functional>
using namespace std;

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
		//cout << "~Date()" << endl;
	}
};

namespace zsy
{
	template<class T>
	class shared_ptr
	{

	public:
		shared_ptr(T* ptr)
			:_ptr(ptr)
			, _pcount(new int(1))
		{
			cout << "普通构造" << endl;
		}
		
		template<class D>
		shared_ptr(T* ptr, D del)
			:_ptr(ptr)
			, _pcount(new int(1))
			, _del(del)
		{
			cout << "带删除器的构造" << endl;
		}

		shared_ptr(const shared_ptr<T>& sp)
			:_ptr(sp._ptr)
			, _pcount(sp._pcount)
		{
			(*_pcount)++;
			cout << "拷贝构造" << endl;
		}

		~shared_ptr()
		{
			if (--(*_pcount) == 0)
			{
				//delte _ptr;
				_del(_ptr);
				delete _pcount;
			}
			cout << "析构" << endl;
		}
		
		
		shared_ptr<T>& operator=(const shared_ptr<T>& sp)
		{
			//if(this!=&sp)
			if (_ptr != sp._ptr)
			{
				if (--(*_pcount) == 0)
				{
					delete _ptr;
					delete _pcount;
				}

				_ptr = sp._ptr;
				_pcount = sp._pcount;
				++(*_pcount);
			}

			cout << "拷贝赋值" << endl;
			return *this;
		}

		T& operator*()
		{
			return *_ptr;
		}

		T* operator->()
		{
			return _ptr;
		}

		int use_count()
		{
			return *_pcount;
		}

	private:
		T* _ptr;
		int* _pcount;
		//删除器del: 调用删除器释放资源,管理数组
		function<void(T*)> _del = [](T* ptr) {delete ptr; };
	};
}


//int main()
//{
//	zsy::shared_ptr<Date> sp1(new Date);
//	cout << endl;
//
//	//拷贝构造
//	zsy::shared_ptr<Date> sp2(sp1);
//	cout << endl;
//
//	//拷贝构造
//	zsy::shared_ptr<Date> sp3 = sp2;
//	cout << endl;
//
//	zsy::shared_ptr<Date> sp4(new Date);
//	cout << endl;
//
//	sp1->_year++;
//	sp3->_month++;
//
//	//赋值拷贝
//	sp4 = sp1;
//	cout << endl;
//
//	return 0;
//}


namespace zsy
{
	template<class T>
	class auto_ptr
	{
	public:
		auto_ptr(T* ptr)
			:_ptr(ptr)
		{
			cout << "普通构造" << endl;
		}

		auto_ptr(auto_ptr<T>& ap)
			:_ptr(ap._ptr)
		{
			//管理权转移
			ap._ptr = nullptr;
			cout << "拷贝构造" << endl;
		}

		auto_ptr<T>& operator=(auto_ptr<T>& ap)
		{
			//检测是否自己为自己赋值
			if (this != &ap)
			{
				//释放当前对象中资源
				if (_ptr)
					delete _ptr;

				//转移ap中资源到当前对象中
				_ptr = ap._ptr;
				ap._ptr == nullptr;
			}

			return *this;
		}

		~auto_ptr()
		{
			if (_ptr)
			{
				cout << "delete: " << _ptr << endl;
				delete _ptr;
			}
		}

		//像指针一样使用
		T& operator*()
		{
			return *_ptr;
		}

		T* operator->()
		{
			return _ptr;
		}
	private:
		T* _ptr;
	};
}