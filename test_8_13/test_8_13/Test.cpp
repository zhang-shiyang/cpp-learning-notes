#include<iostream>
using namespace std;

//void Swap(int& left, int& right)
//{
//	int temp = left;
//	left = right;
//	right = temp;
//}
//
//void Swap(double& left, double& right)
//{
//	double temp = left;
//	left = right;
//	right = temp;
//}
//
//void Swap(char& left, char& right)
//{
//	char temp = left;
//	left = right;
//	right = temp;
//}

//template<class T>
//void Swap(T& x, T& y)
//{
//	T temp = x;
//	x = y;
//	y = temp;
//}
//
//int main()
//{
//	double d1 = 2.0;
//	double d2 = 5.0;
//	Swap(d1, d2);
//	int i1 = 10;
//	int i2 = 20;
//	Swap(i1, i2);
//	char a = '0';
//	char b = '9';
//	Swap(a, b);
//	
//	return 0;
//}


//用函数模版生成对应的函数 -> 模版的实例化
//template<class T>
//T Add(const T& left, const T& right)
//{
//	return left + right;
//}
//
//template<class T1,class T2>
//T1 Add(const T1& left, const T2& right)
//{
//	return left + right;
//}
//
//template<class T>
//T* func1(int n)
//{
//	return new T[n];
//}
//
//int main()
//{
//	int a1 = 10, a2 = 20;
//	double d1 = 10.1, d2 = 20.2;
//
//	//推导实例化(隐式)
//	cout << Add(a1, a2) << endl;
//	cout << Add(d1, d2) << endl;
//	cout << Add(a1, (int)d1) << endl;
//	cout << Add((double)a1, d1) << endl;
//
//	//显示实例化
//	cout << Add<int>(a1, d1) << endl;
//	cout << Add<double>(a1, d1) << endl;
//	
//	cout << Add(a1, d1) << endl;
//	double* p1 = func1<double>(10);
//
//	return 0;
//}
//



////非模版函数
//int Add(const int& left, const int& right)
//{
//	cout << "非模版函数" << endl;
//	return left + right;
//}
//
////函数模版
//template<class T>
//T Add(const T& left, const T& right)
//{
//	cout << "模版函数" << endl;
//	return left + right;
//}
//
//int main()
//{
//	int a1 = 10, a2 = 20;
//	cout << Add(a1, a2) << endl;
//	cout << Add<int>(a1, a2) << endl;
//
//	return 0;
//}


//int Add(const int& left, const int& right)
//{
//	cout << "非模版函数" << endl;
//	return left + right;
//}
//
//template<class T1,class T2>
//T1 Add(const T1& left, const T2& right)
//{
//	cout << "模版函数" << endl;
//	return left + right;
//}
//
//int main()
//{
//	cout << Add(1, 2) << endl;//优先调用非模版函数
//	cout << Add(1, 2.0) << endl;//模版产生更优
//
//	return 0;
//}


//template<typename T>
//class Stack
//{
//public:
//	Stack(int n = 4)
//		:_array(new T[4])
//		, _capacity(n)
//		, _size(0)
//	{}
//
//	~Stack()
//	{
//		delete[] _array;
//		_array = nullptr;
//		_size = _capacity = 0;
//	}
//
//	void Push(const T& x);
//
//private:
//	T* _array;
//	size_t _capacity;
//	size_t _size;
//};
//
////声明与定义分离  需要先声明模版类型T
//template<typename T>
//void Stack<T>::Push(const T& x)
//{
//	if (_size == _capacity)
//	{
//		T* tmp = new T[_capacity * 2];
//		memcpy(tmp, _array, sizeof(T) * _size);
//		delete[] _array;
//
//		_array = tmp;
//		_capacity *= 2;
//	}
//
//	_array[_size++] = x;
//}
//
//int main()
//{
//	//类模版都是显示实例化
//	Stack<int> st1;
//	st1.Push(1);
//	st1.Push(2);
//	st1.Push(3);
//
//	Stack<double> st2;
//	st2.Push(1.1);
//	st2.Push(2.2);
//	st2.Push(3.3);
//
//	return 0;
//}

//#include<iostream>
//using namespace std;
//
//template<class T>
//T Add(const T& left, const T& right)
//{
//	return left + right;
//}
//
//int main()
//{
//	int a1 = 10, a2 = 20;
//	double d1 = 10.1, d2 = 20.2;
//
//	//推导实例化(隐式)
//	cout << Add(a1, a2) << endl;
//	cout << Add(d1, d2) << endl;
//	cout << Add(a1, (int)d1) << endl;
//	cout << Add((double)a1, d1) << endl;
//
//	//显示实例化
//	cout << Add<int>(a1, d1) << endl;
//	cout << Add<double>(a1, d1) << endl;
//
//	return 0;
//}

