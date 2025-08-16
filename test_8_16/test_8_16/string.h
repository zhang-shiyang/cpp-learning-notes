#pragma once
#define _CRT_SECURE_NO_WARNINGS 1

#include<iostream>
#include<string>
#include<assert.h>
using namespace std;

namespace zsy
{
	class string
	{
	public:
		//频繁调用->定义到类里面->默认inline
		string()
			:_str(new char[1] {'\0'})
			,_size(0)
			,_capacity(0)
		{}
		
	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
	};

}