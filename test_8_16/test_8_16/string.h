#pragma once
#define _CRT_SECURE_NO_WARNINGS 1

#include<iostream>
#include<string>
#include<assert.h>
using namespace std;

namespace zsy
{
	class string//类string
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

		void clear()
		{
			_str[0] = '\0';
			_size = 0;
		}

		//短小频繁调用的函数，直接定义到类里面，默认是inline
		string(const char* str = "")
		{
			_size = strlen(str);//不含\0
			_capacity = _size;
			_str = new char[_capacity + 1];//分配内存空间
			strcpy(_str, str);
		}

		//深拷贝问题 
		//s2(s1) 
	   //传统写法
 	//	string(const string& s)
		//{
		//	_str = new char[s._capacity + 1];
		//	strcpy(_str, s._str);
		//	_size = s._size;
		//	_capacity = s._capacity;
		//}

		void swap(string& s)
		{
			std::swap(_str, s._str);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}

		//现代写法
		string(const string& s)
		{
			string tmp(s._str);
			swap(tmp);
		}

		//s2==s1(特殊:s1==s1)
		//string& operator=(const string& s)
		//{
		//	if (this != &s)
		//	{
		//		delete[] _str;//释放旧资源

		//		_str = new char[s._capacity + 1];
		//		strcpy(_str, s._str);
		//		_size = s._size;
		//		_capacity = s._capacity;
		//	}

		//	return *this;
		//}
		
		//现代写法
		//string& operator=(const string& s)
		//{
		//	if (this != &s)
		//	{
		//		string tmp(s._str);
		//		swap(tmp);
		//	}

		//	return *this;
		//}

		//更简洁
		string& operator=(string tmp)//传参调用拷贝构造
		{
			swap(tmp);

			return *this;
		}

		~string()
		{
			if (_str)//不为空指针
			{
				delete[] _str;
				_str = nullptr;
				_size = _capacity = 0;
			}
		}	

		const char* c_str() const
		{
			return _str;
		}

		size_t size() const
		{
			return _size;
		}

		size_t capacity() const
		{
			return _capacity;
		}

		char& operator[](size_t pos)
		{
			//断言
			assert(pos < _size);

			return _str[pos];
		}

		const char& operator[](size_t pos) const //可以被const的string对象和非const的string对象调用
		{
			//断言
			assert(pos < _size);

			return _str[pos];
		}


		void reserve(size_t n);
		void push_back(char ch);
		void append(const char* str);
		string& operator+=(char ch);
		string& operator+=(const char* str);

		void insert(size_t pos, char ch);//pos是下标
		void insert(size_t pos, const char* str);
		void erase(size_t pos, size_t len = npos);

		size_t find(char ch, size_t pos = 0);//默认从下标0处开始查找
		size_t find(const char* str, size_t pos = 0);

		string substr(size_t pos = 0, size_t len = npos);

	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
		static const size_t npos = -1;//整型提升->无符号整型的最大值;
	};


	//类外
	bool operator==(const string& s1, const string& s2);
	bool operator<(const string& s1, const string& s2);
	bool operator<=(const string& s1, const string& s2);
	bool operator>(const string& s1, const string& s2);
	bool operator>=(const string& s1, const string& s2);
	bool operator!=(const string& s1, const string& s2);

	ostream& operator<<(ostream& out, const string& s);//双目运算符
	istream& operator>>(istream& in, string& s);
}

