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
		//频繁调用->定义到类里面->默认inline

	/*	string()
			:_str(new char[1] {'\0'})
			,_size(0)
			,_capacity(0)
		{}*/

		//构造函数
		string(const char* str = "")
		{
			_size = strlen(str);//不含\0
			_capacity = _size;
			_str = new char[_capacity + 1];//分配内存空间
			strcpy(_str, str);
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

		void reserve(size_t n);
		void push_back(char ch);
		void append(const char* str);
		string& operator+=(char ch);
		string& operator+=(const char* str);

		void insert(size_t pos, char ch);//pos是下标
		void insert(size_t pos, const char* str);
		void erase(size_t pos, size_t len = npos);

		size_t find(char ch, size_t pos = 0);

	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
		static const size_t npos = -1;//整型提升->无符号整型的最大值
	};
}