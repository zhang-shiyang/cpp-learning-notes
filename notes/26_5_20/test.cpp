#define _CRT_SECURE_NO_WARNINGS 1

//template<class T> // T 是模板类型参数
//void Swap(T& x, T& y)
//{
//    T temp = x;
//    x = y;
//    y = temp;
//}


//template<class T>
//T Add(const T& left, const T& right)
//{
//	return left + right;
//}
//
//int main()
//{
//	int a1 = 10, a2 = 20;
//	double d1 = 10.0, d2 = 20.0;
//
//	return 0;
//}


//#include<iostream>
//
//// 非模板函数
//int Add(const int& left, const int& right)
//{
//	std::cout << "非模版函数" << std::endl;
//	return left + right;
//}
//
//// 函数模板
//template<class T>
//T Add(const T& left, const T& right)
//{
//	std::cout << "模版函数" << std::endl;
//	return left + right;
//}
//
//int main()
//{
//	int a1 = 10, a2 = 20;
//
//	// 完全匹配非模板 → 优先调用非模板
//	std::cout << Add(a1, a2) << std::endl;
//
//	// 手动显式实例化 → 强制调用模板
//	std::cout << Add<int>(a1, a2) << std::endl;
//
//	return 0;
//}


//#include<iostream>
//
//// 非模板函数（只能处理 int + int）
//int Add(const int& left, const int& right)
//{
//	std::cout << "非模版函数" << std::endl;
//	return left + right;
//}
//
//// 模板函数（支持 不同类型 相加）
//template<class T1, class T2>
//T1 Add(const T1& left, const T2& right)
//{
//	std::cout << "模版函数" << std::endl;
//	return left + right;
//}
//
//int main()
//{
//	// 完全匹配 → 优先非模板
//	std::cout << Add(1, 2) << std::endl;
//
//	// 非模板不匹配 → 模板更优，调用模板
//	std::cout << Add(1, 2.0) << std::endl;
//
//	return 0;
//}


#include<iostream>

// 类模板
template<typename T>
class Stack
{
public:
	Stack(size_t capacity = 4)
	{
		_array = new T[capacity];
		_capacity = capacity;
		_size = 0;
	}
	void Push(const T& data);
private:
	T* _array;
	size_t _capacity;
	size_t _size;
};

// 类外实现成员函数
template<class T>
void Stack<T>::Push(const T& data)
{
	_array[_size] = data;
	++_size;
}

int main()
{
	Stack<int> st1;    // int 栈
	Stack<double> st2; // double 栈
	return 0;
}