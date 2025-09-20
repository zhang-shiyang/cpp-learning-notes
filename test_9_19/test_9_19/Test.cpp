#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<assert.h>
using namespace std;


////由于引用折叠限定，f1实例化以后总是一个左值引用
//template<class T>
//void f1(T& x)
//{}
//
////由于引用折叠限定，f2实例化后可以是左值引用，也可以是右值引用
//template<class T>
//void f2(T&& x)
//{}
//
//int main()
//{
//	typedef int& lref;
//	typedef int&& rref;
//
//	int n = 0;
//	//引用折叠
//	lref& r1 = n;//r1的类型是 int&
//	lref&& r2 = n;//r2的类型是 int&
//	rref& r3 = n;//r3的类型是 int&
//	rref&& r4 = 1;//r4的类型是 int&&
//
//    //注:n是左值；0是右值，只能被const左值引用或者右值引用。
//	//没有折叠->实例化为void f1(int& x)
//	f1<int>(n);
//	//f1<int>(0);//err 
//
//	//折叠->实例化为void f1(int& x)
//	f1<int&>(n);
//	//f1<int&>(0);//err
//
//	//折叠->实例化为void f1(int& x)
//	f1<int&&>(n);
//	//f1<int&&>(0);//err
//
//	//折叠->实例化为void f1(const int& x)
//	f1<const int&>(n);
//	f1<const int&>(0);
//
//	//折叠->实例化为void f1(const int& x)
//	f1<const int&&>(n);
//	f1<const int&&>(0);
//
//
//
//	//没有折叠->实例化为void f2(int&& x)
//	//f2<int>(n);//err
//	f2<int>(0);
//
//	//折叠->实例化为void f2(int& x)
//	f2<int&>(n);
//	//f2<int&>(0);//err
//
//	//折叠->实例化为void f2(int&& x)
//	//f2<int&&>(n);//err
//	f2<int&&>(0);
//
//	return 0;
//}

//template<class T>
//void Function(T&& t)
//{
//	int a = 0;
//	T x = a;
//	//x++;
//
//	cout << &a << endl;
//	cout << &x << endl << endl;
//}
//
//int main()
//{
//	//10是右值，推导出T为int，模版实例化为void Function(int&& t)
//	Function(10);
//
//	//b是左值，推导出T为int&，引用折叠，模版实例化为void Function(int& t)
//	int b = 1;
//	Function(b);
//
//	//move(b)是右值，推导出T为int，模版实例化为void Function(int&& t)
//	Function(move(b));
//
//	//c是左值，推导出T为const int&，引用折叠，模版实例化为void Function(const int& t)
//	//x不能++,导致Funcion内部会编译报错
//	const int c = 8;// const 左值
//	Function(c);
//
//	//move(c)是右值，推导出T为const int，模版实例化为void Function(const int&& t)
//	//x不能++，导致Funcion内部会编译报错
//	Function(move(c));// const 右值
//
//	return 0;
//}

//template <class T> T&& forward(typename remove_reference<T>::type& arg);
//template <class T> T&& forward(typename remove_reference<T>::type&& arg);

//void Fun(int& x) { cout << "左值引用" << endl; }
//void Fun(const int& x) { cout << "const 左值引用" << endl; }
//void Fun(int&& x) { cout << "右值引用" << endl; }
//void Fun(const int&& x) { cout << "const 右值引用" << endl; }
//
//template<class T>
//void Function(T&& t)
//{
//	Fun(forward<T>(t));
//}
//
//int main()
//{
//	Function(10);//右值
//
//	int a;
//	Function(a);//左值
//
//	Function(move(a));//右值
//
//	const int b = 1;
//	Function(b);//const 左值
//
//	Function(move(b));//const 右值
//
//	return 0;
//}


namespace zsy
{
	class string
	{
	public:
		typedef char* iterator;
		typedef const char* const_iterator;

		iterator begin()
		{
			return _str;
		}

		iterator end()
		{
			return _str + _size;
		}

		const_iterator begin() const
		{
			return _str;
		}

		const_iterator end() const
		{
			return _str + _size;
		}

		string(const char* str = "")
			:_size(strlen(str))
			, _capacity(_size)
		{
			cout << "string(char* str)-构造" << endl;
			_str = new char[_capacity + 1];
			strcpy(_str, str);
		}

		void swap(string& s)
		{
			std::swap(_str, s._str);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}

		//拷贝构造
		string(const string& s)
			:_str(nullptr)
		{
			cout << "string(const string& s)-拷贝构造" << endl;
			reserve(s._capacity);
			for (auto ch : s)
			{
				push_back(ch);
			}
		}

		//移动构造
		string(string&& s)
		{
			cout << "string(string&& s)-移动构造" << endl;
			//转移掠夺你的资源
			swap(s);
		}

		//拷贝赋值
		string& operator=(const string& s)
		{
			cout << "string& operator=(const string& s)-赋值" << endl;
			if (this != &s)
			{
				_str[0] = '\0';
				_size = 0;
				reserve(s._capacity);
				for (auto ch : s)
				{
					push_back(ch);
				}
			}

			return *this;
		}

		//移动赋值
		string& operator=(string&& s)
		{
			cout << "string& operator=(string&& s)-移动赋值" << endl;
			swap(s);

			return *this;
		}

		~string()
		{
			delete[] _str;
			_str = nullptr;
		}

		char& operator[](size_t pos)
		{
			assert(pos < _size);
			return _str[pos];
		}

		void reserve(size_t n)
		{
			if (n > _capacity)
			{
				char* tmp = new(char[n + 1]);
				if (_str)
				{
					strcpy(tmp, _str);
					delete[] _str;
				}

				_str = tmp;
				_capacity = n;
			}
		}

		void push_back(char ch)
		{
			//扩容
			if (_size >= _capacity)
			{
				size_t newcapacity = _capacity == 0 ? 4 : _capacity * 2;
				reserve(newcapacity);
			}

			_str[_size] = ch;
			++_size;
			_str[_size] = '\0';
		}

		string& operator+=(char ch)
		{
			push_back(ch);

			return *this;
		}

		const char* c_str() const
		{
			return _str;
		}

		size_t size() const
		{
			return _size;
		}

	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
	};
}

#include"List.h"

int main()
{
	zsy::list<zsy::string> lt;

	return 0;
}