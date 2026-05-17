#define _CRT_SECURE_NO_WARNINGS 1

//#include <iostream>
//
//// 除0会抛异常
//double Divide(int a, int b)
//{
//	if (b == 0)
//		throw "除零错误！";
//
//	return (double)a / b;
//}
//
//void Func()
//{
//	// 手动 new 内存
//	int* array1 = new int[10];
//	int* array2 = new int[10];
//
//	try
//	{
//		int len, time;
//		std::cin >> len >> time;
//		std::cout << Divide(len, time) << std::endl;
//	}
//	catch (...)
//	{
//		// 异常时必须手动释放，否则泄漏
//		delete[] array1;
//		delete[] array2;
//		throw; // 继续向外抛异常
//	}
//
//	// 正常路径也要释放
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
//	catch (const char* err)
//	{
//		std::cout << err << std::endl;
//	}
//
//	return 0;
//}


//#include<iostream>
//
//// 智能指针模板类 —— 基于RAII思想管理动态数组
//template<class T>
//class SmartPtr
//{
//public:
//	// RAII：构造时获取资源（接管指针）
//	SmartPtr(T* ptr)
//		:_ptr(ptr)
//	{}
//
//	// RAII：析构时自动释放资源，防止泄漏
//	~SmartPtr()
//	{
//		std::cout << "delete[]" << _ptr << std::endl;
//		delete[] _ptr;
//	}
//
//	// 重载 *，模拟指针解引用
//	T& operator*()
//	{
//		return *_ptr;
//	}
//
//	// 重载 ->，访问成员
//	T* operator->()
//	{
//		return _ptr;
//	}
//
//	// 重载 []，数组访问
//	T& operator[](size_t i)
//	{
//		return _ptr[i];
//	}
//
//private:
//	T* _ptr; // 托管的原生指针
//};
//
//void Func()
//{
//	// 用智能指针管理数组，自动释放，无需手动delete
//	SmartPtr<int> sp1 = new int[10];
//	SmartPtr<int> sp2 = new int[10];
//	SmartPtr<std::pair<int, int>> sp3 = new std::pair<int, int>[10];
//
//	// 像普通指针/数组一样使用智能指针
//	sp1[5] = 20;
//	sp3->first = 1;
//	sp3->second = 2;
//	std::cout << sp1[5] << std::endl;
//}
//
//int main()
//{
//	// 异常捕获，保证程序安全退出
//	try
//	{
//		Func();
//	}
//	catch (const char* errmsg)
//	{
//		std::cout << errmsg << std::endl;
//	}
//	catch (const std::exception& e)
//	{
//		std::cout << e.what() << std::endl;
//	}
//	catch (...)
//	{
//		std::cout << "未知异常" << std::endl;
//	}
//
//	return 0;
//}


//#include <iostream>
//#include <memory>
//
//// 日期结构体
//struct Date
//{
//	int _year;
//	int _month;
//	int _day;
//
//	Date(int year = 1, int month = 1, int day = 1)
//		:_year(year)
//		, _month(month)
//		, _day(day)
//	{}
//
//	~Date()
//	{
//		std::cout << "~Date()" << std::endl;
//	}
//};
//
//int main()
//{
//	// 1. auto_ptr（C++98，已废弃）
//	// 拷贝后权限转移，原指针悬空，不安全
//	std::auto_ptr<Date> ap1(new Date);
//	std::auto_ptr<Date> ap2(ap1);
//	// ap1->_year++; // 错误：ap1已悬空
//
//	// 2. unique_ptr（独占指针）
//	// 不支持拷贝，只支持移动
//	std::unique_ptr<Date> up1(new Date);
//	// unique_ptr<Date> up2(up1); // 错误：禁止拷贝
//	std::unique_ptr<Date> up3(std::move(up1)); // 允许移动
//
//	// 3. shared_ptr（共享指针）
//	// 支持拷贝，引用计数管理
//	std::shared_ptr<Date> sp1(new Date);
//	std::shared_ptr<Date> sp2(sp1);
//	std::shared_ptr<Date> sp3(sp2);
//
//	// 查看引用计数
//	std::cout << "引用计数：" << sp1.use_count() << std::endl;
//
//	// 共享同一块资源
//	sp1->_year++;
//	std::cout << sp1->_year << std::endl;
//	std::cout << sp2->_year << std::endl;
//	std::cout << sp3->_year << std::endl;
//
//	return 0;
//}


//#include <iostream>
//#include <memory>
//
//// 测试结构体
//struct Date
//{
//    int _year, _month, _day;
//
//    Date(int y = 1, int m = 1, int d = 1)
//        : _year(y)
//        , _month(m)
//        , _day(d)
//    {}
//
//    ~Date() 
//    { 
//        std::cout << "~Date()" << std::endl; 
//    }
//};
//
//// 函数指针删除器：释放数组
//template<class T>
//void DeleteArrayFunc(T* ptr)
//{
//    delete[] ptr;
//}
//
//// 仿函数删除器：释放数组
//template<class T>
//class DeleteArray
//{
//public:
//    void operator()(T* ptr)
//    {
//        delete[] ptr;
//    }
//};
//
//// 仿函数删除器：关闭文件
//class Fclose
//{
//public:
//    void operator()(FILE* ptr)
//    {
//        std::cout << "fclose: " << ptr << std::endl;
//        fclose(ptr);
//    }
//};
//
//int main()
//{
//    // 错误写法：new[] 用 delete 释放 → 崩溃
//    // unique_ptr<Date> up1(new Date[10]);
//    // shared_ptr<Date> sp1(new Date[10]);
//
//    // 解决方案1：数组特化版本
//    std::unique_ptr<Date[]> up1(new Date[10]);
//    std::shared_ptr<Date[]> sp1(new Date[10]);
//
//    // 解决方案2：自定义删除器
//    // 仿函数删除器
//    std::unique_ptr<Date, DeleteArray<Date>> up2(new Date[5]);
//    std::shared_ptr<Date> sp2(new Date[5], DeleteArray<Date>());
//
//    // 函数指针删除器
//    std::unique_ptr<Date, void(*)(Date*)> up3(new Date[5], DeleteArrayFunc<Date>);
//    std::shared_ptr<Date> sp3(new Date[5], DeleteArrayFunc<Date>);
//
//    // Lambda 删除器
//    auto delArr = [](Date* ptr) 
//        { 
//            delete[] ptr;
//        };
//    std::unique_ptr<Date, decltype(delArr)> up4(new Date[5], delArr);
//    std::shared_ptr<Date> sp4(new Date[5], delArr);
//
//    // 管理文件指针 
//    std::shared_ptr<FILE> sp5(fopen("Test.cpp", "r"), Fclose());
//    std::shared_ptr<FILE> sp6(fopen("Test.cpp", "r"), [](FILE* ptr) 
//        {
//            std::cout << "fclose: " << ptr << std::endl;
//            fclose(ptr);
//        });
//
//    return 0;
//}

//#include<iostream>
//#include<memory>
//
//// 测试用Date类
//struct Date
//{
//	int _year, _month, _day;
//
//	Date(int year = 1, int month = 1, int day = 1)
//		:_year(year),
//		_month(month),
//		_day(day)
//	{}
//
//	~Date()
//	{
//		std::cout << "~Date()" << std::endl;
//	}
//};
//
//int main()
//{
//	// 1. 直接用new构造shared_ptr
//	std::shared_ptr<Date> sp1(new Date(2025, 10, 1));
//
//	// 2. make_shared 方式构造（推荐）
//	std::shared_ptr<Date> sp2 = std::make_shared<Date>(2025, 10, 1);
//
//	// 3. auto自动推导类型
//	auto sp3 = std::make_shared<Date>(2025, 10, 1);
//
//	// 4. 空智能指针
//	std::shared_ptr<Date> sp4;
//
//	// 5. 重载operator bool，可直接判断是否为空
//	if (sp1)
//		std::cout << "sp1 is not nullptr" << std::endl;
//	if (!sp4)
//		std::cout << "sp4 is nullptr" << std::endl;
//
//	return 0;
//}


//#include<iostream>
//
//namespace smart_ptr
//{
//    // 模拟实现 auto_ptr（C++98 废弃）
//    template<class T>
//    class auto_ptr
//    {
//    public:
//        // 构造：接管指针
//        auto_ptr(T* ptr)
//            :_ptr(ptr)
//        {
//            std::cout << "普通构造" << std::endl;
//        }
//
//        // 拷贝构造：转移管理权，原指针置空
//        auto_ptr(auto_ptr<T>& ap)
//            :_ptr(ap._ptr)
//        {
//            ap._ptr = nullptr;
//            std::cout << "拷贝构造" << std::endl;
//        }
//
//        // 赋值重载：释放自身，转移对方指针
//        auto_ptr<T>& operator=(auto_ptr<T>& ap)
//        {
//            if (this != &ap)
//            {
//                // 释放当前资源
//                if (_ptr)
//                    delete _ptr;
//
//                // 转移管理权
//                _ptr = ap._ptr;
//                ap._ptr = nullptr;
//            }
//            return *this;
//        }
//
//        // 析构：自动释放
//        ~auto_ptr()
//        {
//            if (_ptr)
//            {
//                std::cout << "delete: " << _ptr << std::endl;
//                delete _ptr;
//            }
//        }
//
//        // 指针行为：解引用
//        T& operator*()
//        {
//            return *_ptr;
//        }
//
//        // 指针行为：访问成员
//        T* operator->()
//        {
//            return _ptr;
//        }
//
//    private:
//        T* _ptr;
//    };
//}
//
//// 测试用Date结构
//struct Date
//{
//    int _year;
//    Date(int y = 1) :_year(y) {}
//    ~Date() { std::cout << "~Date()" << std::endl; }
//};
//
//
//int main()
//{
//    smart_ptr::auto_ptr<Date> ap1(new Date);
//    smart_ptr::auto_ptr<Date> ap2(ap1); // 拷贝后 ap1 悬空
//    smart_ptr::auto_ptr<Date> ap3(new Date);
//    ap3 = ap2; // 赋值后 ap2 悬空
//
//    ap3->_year++;
//    return 0;
//}



//#include <iostream>
//
//namespace smart_ptr
//{
//	// 模拟实现 unique_ptr（独占式智能指针）
//	template<class T>
//	class unique_ptr
//	{
//	public:
//		// 构造：接管资源
//		explicit unique_ptr(T* ptr)
//			:_ptr(ptr)
//		{}
//
//		// 禁止拷贝（从根源解决浅拷贝问题）
//		unique_ptr(const unique_ptr<T>& sp) = delete;
//		unique_ptr<T>& operator=(const unique_ptr<T>& sp) = delete;
//
//		// 移动构造：转移资源所有权
//		unique_ptr(unique_ptr<T>&& sp)
//			:_ptr(sp._ptr)
//		{
//			sp._ptr = nullptr;
//		}
//
//		// 移动赋值：转移资源所有权
//		unique_ptr<T>& operator=(unique_ptr<T>&& sp)
//		{
//			if (this != &sp)
//			{
//				delete _ptr;
//				_ptr = sp._ptr;
//				sp._ptr = nullptr;
//			}
//			return *this;
//		}
//
//		// 析构：自动释放资源
//		~unique_ptr()
//		{
//			if (_ptr)
//			{
//				std::cout << "delete: " << _ptr << std::endl;
//				delete _ptr;
//			}
//		}
//
//		// 指针行为
//		T& operator*()
//		{
//			return *_ptr;
//		}
//
//		T* operator->()
//		{
//			return _ptr;
//		}
//
//	private:
//		T* _ptr;
//	};
//}
//
//int main()
//{
//	using namespace smart_ptr;
//
//	unique_ptr<int> up1(new int(10));
//	unique_ptr<int> up2 = std::move(up1); // 移动构造
//	unique_ptr<int> up3(new int(20));
//	up3 = std::move(up2); // 移动赋值
//
//	return 0;
//}


//#include <iostream>
//#include <functional>
//
//namespace smart_ptr
//{
//	// 模拟实现 shared_ptr（共享式智能指针）
//	template<class T>
//	class shared_ptr
//	{
//	public:
//		// 构造：接管资源，初始化引用计数=1
//		explicit shared_ptr(T* ptr)
//			:_ptr(ptr)
//			, _pcount(new int(1))
//		{}
//
//		// 带自定义删除器的构造
//		template<class D>
//		shared_ptr(T* ptr, D del)
//			: _ptr(ptr)
//			, _pcount(new int(1))
//			, _del(del)
//		{}
//
//		// 拷贝构造：共享资源，计数+1
//		shared_ptr(const shared_ptr<T>& sp)
//			:_ptr(sp._ptr)
//			, _pcount(sp._pcount)
//		{
//			(*_pcount)++;
//		}
//
//		// 释放资源：计数-1，减到0则真正释放
//		void release()
//		{
//			if (--(*_pcount) == 0)
//			{
//				_del(_ptr);    // 调用删除器释放资源
//				delete _pcount; // 释放计数空间
//				_ptr = nullptr;
//				_pcount = nullptr;
//			}
//		}
//
//		// 赋值重载：先释放旧资源，再共享新资源
//		shared_ptr<T>& operator=(const shared_ptr<T>& sp)
//		{
//			if (_ptr != sp._ptr)
//			{
//				release();
//
//				_ptr = sp._ptr;
//				_pcount = sp._pcount;
//				++(*_pcount);
//				_del = sp._del;
//			}
//			return *this;
//		}
//
//		// 析构：自动释放
//		~shared_ptr()
//		{
//			release();
//		}
//
//		// 指针行为
//		T& operator*()
//		{
//			return *_ptr;
//		}
//
//		T* operator->()
//		{
//			return _ptr;
//		}
//
//		// 获取引用计数
//		int use_count() const
//		{
//			return *_pcount;
//		}
//
//		// 获取原生指针
//		T* get() const
//		{
//			return _ptr;
//		}
//
//	private:
//		T* _ptr; // 托管资源
//		int* _pcount; // 引用计数（动态开辟）
//		// 默认删除器（delete）
//		std::function<void(T*)> _del = [](T* ptr) 
//			{
//				delete ptr; 
//			}; 
//	};
//}
//
//// 测试用Date类
//struct Date
//{
//	int _year;
//	Date(int y = 1) :_year(y) {}
//	~Date() { std::cout << "~Date()" << std::endl; }
//};
//
//int main()
//{
//	smart_ptr::shared_ptr<Date> sp1(new Date);
//	smart_ptr::shared_ptr<Date> sp2(sp1); // 拷贝，计数+1
//	smart_ptr::shared_ptr<Date> sp3(new Date);
//	sp3 = sp2; // 赋值，共享资源
//
//	sp1->_year++;
//	sp2->_year++;
//	sp3->_year++;
//
//	return 0;
//}

//#include<iostream>
//
//using namespace smart_ptr;
//
//// 模拟实现 weak_ptr（弱引用智能指针）
//template<class T>
//class weak_ptr
//{
//public:
//	// 默认构造
//	weak_ptr()
//	{}
//
//	// 用 shared_ptr 构造
//	weak_ptr(const shared_ptr<T>& sp)
//		:_ptr(sp.get())
//	{}
//
//	// 赋值重载
//	weak_ptr<T>& operator=(const shared_ptr<T>& sp)
//	{
//		_ptr = sp.get();
//		return *this;
//	}
//
//private:
//	T* _ptr = nullptr; // 只保存指针，不参与资源管理
//};


//#include <iostream>
//#include <memory>
//
//struct ListNode
//{
//	int _data;
//
//	// 用 shared_ptr 会造成循环引用 → 内存泄漏
//	// std::shared_ptr<ListNode> _prev;
//	// std::shared_ptr<ListNode> _next;
//
//	// 改用 weak_ptr：不增加引用计数，打破循环
//	std::weak_ptr<ListNode> _prev;
//	std::weak_ptr<ListNode> _next;
//
//	~ListNode()
//	{
//		std::cout << "~ListNode()" << std::endl;
//	}
//};
//
//int main()
//{
//	// 创建两个节点
//	std::shared_ptr<ListNode> n1(new ListNode);
//	std::shared_ptr<ListNode> n2(new ListNode);
//
//	std::cout << "互相指向前：" << std::endl;
//	std::cout << "n1 计数：" << n1.use_count() << std::endl;
//	std::cout << "n2 计数：" << n2.use_count() << std::endl;
//
//	// 互相指向（使用 weak_ptr 不会增加引用计数）
//	n1->_next = n2;
//	n2->_prev = n1;
//
//	std::cout << "\n互相指向后：" << std::endl;
//	std::cout << "n1 计数：" << n1.use_count() << std::endl;
//	std::cout << "n2 计数：" << n2.use_count() << std::endl;
//
//	// weak_ptr 辅助使用：不管理资源、不增加计数
//	std::weak_ptr<ListNode> wp(n1);
//
//	return 0;
//}


//#include <iostream>
//#include <memory>
//#include <string>
//
//int main()
//{
//    std::shared_ptr<std::string> sp1(new std::string("111111"));
//    std::shared_ptr<std::string> sp2(sp1);
//    std::weak_ptr<std::string> wp = sp1;
//
//    std::cout << "初始状态：" << std::endl;
//    std::cout << "是否过期：" << wp.expired() << std::endl;
//    std::cout << "引用计数：" << wp.use_count() << std::endl << std::endl;
//
//    // sp1 指向新资源
//    sp1 = std::make_shared<std::string>("222222");
//    std::cout << "sp1 指向新资源：" << std::endl;
//    std::cout << "是否过期：" << wp.expired() << std::endl;
//    std::cout << "引用计数：" << wp.use_count() << std::endl << std::endl;
//
//    // sp2 也指向新资源，原资源彻底释放
//    sp2 = std::make_shared<std::string>("333333");
//    std::cout << "sp2 指向新资源：" << std::endl;
//    std::cout << "是否过期：" << wp.expired() << std::endl;
//    std::cout << "引用计数：" << wp.use_count() << std::endl << std::endl;
//
//    // wp 重新绑定 sp1
//    wp = sp1;
//    auto sp3 = wp.lock();  // 安全获取资源
//
//    std::cout << "重新绑定 sp1：" << std::endl;
//    std::cout << "是否过期：" << wp.expired() << std::endl;
//    std::cout << "引用计数：" << wp.use_count() << std::endl;
//
//    *sp3 += "###";        // 修改资源
//    std::cout << "最终 sp1：" << *sp1 << std::endl;
//
//    return 0;
//}

#include <iostream>
#include <functional>
#include <atomic>

namespace smart_ptr
{
	// 模拟实现 shared_ptr（共享式智能指针）
	template<class T>
	class shared_ptr
	{
	public:
		// 构造：接管资源，初始化引用计数=1
		explicit shared_ptr(T* ptr)
			:_ptr(ptr)
			, _pcount(new std::atomic<int>(1))
		{}

		// 带自定义删除器的构造
		template<class D>
		shared_ptr(T* ptr, D del)
			: _ptr(ptr)
			, _pcount(new int(1))
			, _del(del)
		{}

		// 拷贝构造：共享资源，计数+1
		shared_ptr(const shared_ptr<T>& sp)
			:_ptr(sp._ptr)
			, _pcount(sp._pcount)
		{
			(*_pcount)++;
		}

		// 释放资源：计数-1，减到0则真正释放
		void release()
		{
			if (--(*_pcount) == 0)
			{
				_del(_ptr);    // 调用删除器释放资源
				delete _pcount; // 释放计数空间
				_ptr = nullptr;
				_pcount = nullptr;
			}
		}

		// 赋值重载：先释放旧资源，再共享新资源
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

		// 析构：自动释放
		~shared_ptr()
		{
			release();
		}

		// 指针行为
		T& operator*()
		{
			return *_ptr;
		}

		T* operator->()
		{
			return _ptr;
		}

		// 获取引用计数
		int use_count() const
		{
			return *_pcount;
		}

		// 获取原生指针
		T* get() const
		{
			return _ptr;
		}

	private:
		T* _ptr; // 托管资源
		std::atomic<int>* _pcount; // 引用计数（原子性保证线程安全）
		// 默认删除器（delete）
		std::function<void(T*)> _del = [](T* ptr)
			{
				delete ptr;
			};
	};
}

#include <iostream>
#include <thread>
#include <mutex>
#include <memory>

// 测试结构体
struct AA
{
	int _a1 = 0;
	int _a2 = 0;

	~AA()
	{
		std::cout << "~AA()" << std::endl;
	}
};


int main()
{
	smart_ptr::shared_ptr<AA> p(new AA);
	const size_t n = 100000;

	std::mutex mtx;
	// 多线程 lambda 函数
	auto func = [&]()
		{
			for (size_t i = 0; i < n; ++i)
			{
				// 智能指针拷贝：引用计数++
				smart_ptr::shared_ptr<AA> copy(p);

				// 保护成员变量访问
				std::unique_lock<std::mutex> lk(mtx);
				copy->_a1++;
				copy->_a2++;
			}
		};

	// 两个线程同时拷贝、使用 shared_ptr
	std::thread t1(func);
	std::thread t2(func);

	t1.join();
	t2.join();

	// 最终结果应该都是 200000
	std::cout << p->_a1 << std::endl;
	std::cout << p->_a2 << std::endl;

	// 引用计数应该回到 1
	std::cout << p.use_count() << std::endl;

	return 0;
}