#include<iostream>
using namespace std;


//int globalVar = 1;
//static int staticGlobalVar = 1;
//
//void Test()
//{
//	static int staticVar = 1；
//	int localVar = 1;
//
//	int num1[10] = { 1, 2, 3, 4 };
//	char char2[] = "abcd";
//	const char* pChar3 = "abcd";
//	int* ptr1 = (int*)malloc(sizeof(int) * 4);
//	int* ptr2 = (int*)calloc(4, sizeof(int));
//	int* ptr3 = (int*)realloc(ptr2, sizeof(int) * 4);
//	free(ptr1);
//	free(ptr3);
//}




//int main()
//{
//	int* p1 = new int;//动态申请1个int类型的空间
//	int* p2 = new int[10];//动态申请10个int类型的空间
//
//	delete p1;
//	delete[] p2;
//
//	int* p3 = new int(0);//申请1个空间，并初始化为0
//	int* p4 = new int[10] {0};//申请10个空间，并初始化为0
//	int* p5 = new int[10] {1, 2, 3, 4, 5};//申请10个空间，前5个初始化为12345
//
//	delete p3;
//	delete[] p4;
//	delete[] p5;
//
//	return 0;
//}

class A
{
public:
	A(int a1 = 0, int a2 = 0)
		:_a1(a1)
		, _a2(a2)
	{
		cout << "A(int a1 = 0, int a2 = 0)" << endl;
	}

	A(const A& aa)
		:_a1(aa._a1)
	{
		cout << "A(const A& aa)" << endl;
	}

	A& operator=(const A& aa)
	{
		cout << "A& operator=(const A& aa)" << endl;
		if (this != &aa)
		{
			_a1 = aa._a1;
		}
		return *this;
	}

	~A()
	{
		cout << "~A()" << endl;
	}

	void Print()
	{
		cout << "A::Print->" << _a1 << endl;
	}

	A& operator++()
	{
		_a1 += 100;

		return *this;
	}

private:
	int _a1 = 1;
	int _a2 = 1;
};


struct ListNode
{
	int val;
	ListNode* next;

	ListNode(int x)//构造函数
		:val(x)
		, next(nullptr)
	{}
};

int main()
{
	A* p1 = new A;
	A* p2 = new A(1);


	return 0;
}