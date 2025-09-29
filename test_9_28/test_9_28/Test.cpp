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
		{}
		
		template<class D>
		shared_ptr(T* ptr, D del)
			:_ptr(ptr)
			, _pcount(new int(1))
			, _del(del)
		{}
		

		shared_ptr(const shared_ptr<T>& sp)
			:_ptr(sp._ptr)
			, _pcount(sp._pcount)
		{
			(*_pcount)++;
		}

		void release()
		{
			//最后一个管理的对象，释放资源 
			if (--(*_pcount) == 0)
			{
				_del(_ptr);
				delete _pcount;
				_ptr = nullptr;
				_pcount = nullptr;
			}
		}

		shared_ptr<T>& operator=(const shared_ptr<T>& sp)
		{
			if (_ptr != sp._ptr)
			{
				release();

				_ptr = sp._ptr;
				_pcount = sp._pcount;
				++(*_pcount);
				_del = sp._del;
			}

			return *this;
		}


		~shared_ptr()
		{
			release();
		}
		

		T& operator*()
		{
			return *_ptr;
		}

		T* operator->()
		{
			return _ptr;
		}

		int use_count() const
		{
			return *_pcount;
		}

		T* get() const
		{
			return _ptr;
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
//	zsy::shared_ptr<Date> sp1(new Date);//构造
//	zsy::shared_ptr<Date> sp2(sp1);//拷贝构造
//	zsy::shared_ptr<Date> sp3(new Date);
//	sp3 = sp2;//拷贝赋值
//
//	sp1->_year++;
//	sp2->_year++;
//	sp3->_year++;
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
				ap._ptr = nullptr;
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

//int main()
//{
//	zsy::auto_ptr<Date> ap1(new Date);//构造
//	zsy::auto_ptr<Date> ap2(ap1);//拷贝构造, sp1被悬空
//	zsy::auto_ptr<Date> ap3(new Date);
//	ap3 = ap2;//拷贝赋值,sp2被悬空
//
//	ap3->_year++;
//
//	return 0;
//}

namespace zsy
{
	template<class T>
	class unique_ptr
	{
	public:
		explicit unique_ptr(T* ptr)
			:_ptr(ptr)
		{}

		unique_ptr(const unique_ptr<T>& sp) = delete;//禁用拷贝构造
		unique_ptr<T>& operator=(const unique_ptr<T>& sp) = delete;//禁用拷贝赋值

		//移动构造
		unique_ptr(unique_ptr<T>&& sp)
			:_ptr(sp._ptr)
		{
			sp._ptr = nullptr;
		}

		//移动赋值
		unique_ptr<T>& operator=(unique_ptr<T>&& sp)
		{
			//检查是否自我赋值
			if (this != &sp)
			{
				delete _ptr;
				_ptr = sp._ptr;
				sp._ptr = nullptr;
			}

			return *this;
		}

		~unique_ptr()
		{
			if (_ptr)
			{
				cout << "delete: " << _ptr << endl;
				delete _ptr;
			}
		}
		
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

int main()
{
	zsy::unique_ptr<int> up1(new int(10));//构造
	zsy::unique_ptr<int> up2 = move(up1);//移动构造: up1的资源转移给up2，up1变为nullptr
	zsy::unique_ptr<int> up3(new int(20));
	up3 = move(up2);//移动赋值: up3释放原有资源，接收up2的资源，up2变为nullptr

	return 0;
}