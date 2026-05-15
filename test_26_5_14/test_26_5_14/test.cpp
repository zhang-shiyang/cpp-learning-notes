#define _CRT_SECURE_NO_WARNINGS 1

//#include<iostream>
//#include<vector>
//
//struct Point
//{
//	int _x;
//	int _y;
//};
//
//class Date
//{
//public:
//	Date(int year = 1, int month = 1, int day = 1)
//		:_year(year)
//		, _month(month)
//		, _day(day)
//	{}
//
//	Date(const Date& d)
//		:_year(d._year)
//		, _month(d._month)
//		, _day(d._day)
//	{}
//
//private:
//	int _year;
//	int _month;
//	int _day;
//};
//
//int main()
//{
//	// 内置类型
//	int x1 = { 2 };
//
//	// 自定义类型
//	Date d1 = { 2025,2,1 };
//	const Date& d2 = { 2025,2,1 };
//
//	// 省略=
//	Point p2{ 1,2 };
//	int x2{ 2 };
//	Date d3{ 2025,4,1 };
//	const Date& d4{ 2025,2,1 };
//
//	// 直接使用{}插入
//	std::vector<Date> v;
//	v.push_back({ 2025,2,1 });
//
//	return 0;
//}

//#include<iostream>
//#include<vector>
//#include<map>
//
//int main()
//{
//	std::initializer_list<int> mylist = { 10,20,30 };
//
//	std::vector<int> v1({ 1,2,3,4,5 });// 直接构造
//	std::vector<int> v2 = { 1,2,3,4,5 };// 构造临时对象+临时对象拷贝v2 -> 编译器优化为直接构造
//	const std::vector<int>& v3 = { 1,2,3,4,5 };
//	std::map<std::string, std::string> dict = { {"sort","排序"},{"isnert","插入"} };
//
//	// initailizer_list支持赋值
//	v1 = { 10,20,30,40,50 };
//
//	return 0;
//}


//#include<iostream>
//#include<string>
//int main()
//{
//	//左值: p,b,c,*p,s,s[0]
//	int* p = new int(0);
//	int b = 1;
//	const int c = b;
//	*p = 10;
//	std::string s("11111111");
//	s[0] = 'x';
//
//	//右值: 10、x+y、fmin(x+y)、string("11111")
//	10;
//	double x = 1.1, y = 2.2;
//	x + y;
//	fmin(x, y);
//	std::string("11111");
//
//	return 0;
//}


//#include<iostream>
//#include<string>
//
//int main()
//{
//	//左值: p,b,c,*p,s,s[0]
//	int* p = new int(0);
//	int b = 1;
//	const int c = b;
//	*p = 10;
//	std::string s("11111111");
//	s[0] = 'x';
//
//	//左值引用
//	int& r1 = b;
//	int*& r2 = p;
//	int& r3 = *p;
//	std::string& r4 = s;
//	char& r5 = s[0];
//
//	//右值: 10、x+y、fmin(x+y)、string("11111")
//	10;
//	double x = 1.1, y = 2.2;
//	x + y;
//	fmin(x, y);
//	std::string("11111");
//
//	//右值引用
//	int&& rr1 = 10;
//	double&& rr2 = x + y;
//	double&& rr3 = fmin(x, y);
//	std::string&& rr4 = std::string("11111");
//
//	//const左值引用可以引用右值
//	const int& rx1 = 10;
//
//	//右值引用可以引用move(左值)
//	int*&& rrx1 = std::move(p);
//
//	return 0;
//}


//#include<iostream>
//#include<string>
//
//int main()
//{
//	std::string s1 = "Test ";
//
//	std::string&& r2 = s1 + s1; // 右值引用可以延长生命周期
//	r2 += "yyy"; // 右值引用可修改
//
//	const std::string& r1 = s1 + s1;//const左值引用可以延长生命周期
//	// r1 += "yyy"; // const左值引用不可修改
//
//	return 0;
//}

//#include<iostream>
//
//void f(int& x)
//{
//	std::cout << "左值引用重载 f(" << x << ")" << std::endl;
//}
//
//void f(const int& x)
//{
//	std::cout << "const左值引用重载 f(" << x << ")" << std::endl;
//}
//
//void f(int&& x)
//{
//	std::cout << "右值引用重载 f(" << x << ")" << std::endl;
//}
//
//int main()
//{
//	int i = 1; // 左值 
//	const int ci = 2; // const左值
//
//	f(i); // &
//	f(ci); // const&
//	f(3); // &&
//
//	int&& x = 10; // 左值
//	f(x); //&
//
//	return 0;
//}

//#include<iostream>
//
//class Solution 
//{
//public:
//	// 字符串数字相加
//	std::string addStrings(std::string num1, std::string num2) 
//	{
//		std::string str;
//		int i = num1.size() - 1, j = num2.size() - 1, next = 0;
//
//		// 从后往前逐位相加
//		while (i >= 0 || j >= 0 || next)
//		{
//			int sum = next; // 加上进位
//			if (i >= 0) sum += num1[i--] - '0';
//			if (j >= 0) sum += num2[j--] - '0';
//
//			next = sum / 10; // 新进位
//			str += (sum % 10) + '0';  // 存当前位
//		}
//		reverse(str.begin(), str.end()); // 反转得到结果
//		return str;
//	}
//};
//
//int main()
//{
//	Solution sol;
//	std::string ret = sol.addStrings("123", "456");
//	std::cout << ret << std::endl; // 输出579
//
//	return 0;
//}




#include<iostream>
#include<assert.h>

namespace StringModule
{
	class String
	{
	public:
		typedef char* iterator;
		typedef const char* const_iterator;

		iterator begin() { return _str; }
		iterator end() { return _str + _size; }
		const_iterator begin() const { return _str; }
		const_iterator end() const { return _str + _size; }
		
		// 普通构造
		String(const char* str = "")
			:_size(strlen(str))
			, _capacity(_size)
		{
			std::cout << "构造" << std::endl;
			_str = new char[_capacity + 1];
			strcpy(_str, str);
		}
		
		// 交换资源
		void swap(String& s)
		{
			std::swap(_str, s._str);
			std::swap(_size, s._size);
			std::swap(_capacity, s._capacity);
		}

		// 拷贝构造(深拷贝)
		String(const String& s)
		{
			std::cout << "拷贝构造" << std::endl;
			reserve(s._capacity);
			for (auto ch : s)
			{
				push_back(ch);
			}
		}

		// 移动构造(偷资源)
		String(String&& s)
		{
			std::cout << "移动构造" << std::endl;
			swap(s);
		}

		// 拷贝赋值(深拷贝)
		String& operator=(const String& s)
		{
			std::cout << "拷贝赋值" << std::endl;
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

		// 移动赋值(偷资源)
		String& operator=(String&& s)
		{
			std::cout << "移动赋值" << std::endl;
			swap(s);

			return *this;
		}

		~String()
		{
			delete[] _str;
			_str = nullptr;
		}

		char& operator[](size_t pos)
		{
			assert(pos < _size);
			return _str[pos];
		}
		
		// 扩容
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
		
		// 尾插字符
		void push_back(char ch)
		{
			if (_size >= _capacity)
				reserve(_capacity == 0 ? 4 : _capacity * 2);

			_str[_size++] = ch;
			_str[_size] = '\0';
		}

		String& operator+=(char ch)
		{
			push_back(ch);
			return *this;
		}

		const char* c_str() const { return _str; }

		size_t size() const { return _size; }

	private:
		char* _str = nullptr;
		size_t _size = 0;
		size_t _capacity = 0;
	};
}

using namespace StringModule;

int main()
{
	String s1("11111"); // 构造
	String s2 = s1; // 拷贝构造(左值)
	String s3 = String("22222"); // 移动构造(临时对象/右值)
	String s4 = std::move(s1); // 移动构造(手动转)

	return 0;
}