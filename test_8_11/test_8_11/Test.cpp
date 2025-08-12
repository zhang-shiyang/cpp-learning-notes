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



//struct ListNode
//{
//	int val;
//	ListNode* next;
//
//	ListNode(int x)//构造函数
//		:val(x)
//		, next(nullptr)
//	{}
//};
//
//int main()
//{
//	ListNode* n1 = new ListNode(1);
//	ListNode* n2 = new ListNode(2);
//	ListNode* n3 = new ListNode(3);
//	ListNode* n4 = new ListNode(4);
//	n1->next = n2;
//	n2->next = n3;
//	n3->next = n4;
//
//	delete n1;
//	delete n2;
//	delete n3;
//	delete n4;
//
//	return 0;
//}

//class A
//{
//public:
//	A(int a1 = 0, int a2 = 0)
//		:_a1(a1)
//		, _a2(a2)
//	{
//		cout << "A(int a1 = 0, int a2 = 0)" << endl;
//	}
//
//	A(const A& aa)
//		:_a1(aa._a1)
//	{
//		cout << "A(const A& aa)" << endl;
//	}
//
//	A& operator=(const A& aa)
//	{
//		cout << "A& operator=(const A& aa)" << endl;
//		if (this != &aa)
//		{
//			_a1 = aa._a1;
//		}
//		return *this;
//	}
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//
//	void Print()
//	{
//		cout << "A::Print->" << _a1 << endl;
//	}
//
//private:
//	int _a1 = 1;
//	int _a2 = 1;
//};
//
//int main()
//{
//	A* p1 = new A(1);
//	A* p2 = new A(2, 2);
//
//	A aa1(1, 1);//类的实例化
//	A aa2(2, 2);
//	A aa3(3, 3);
//	A* p3 = new A[3]{ aa1,aa2,aa3 };
//
//	A* p4 = new A[3]{ A(1,1),A(2,2),A(3,3) };//临时对象
//
//	A* p5 = new A[3]{ {1,1},{2,2},{3,3} };//隐式类型转换：A aa1={1,1}
//
//	delete p1;
//	delete p2;
//	delete[] p3;
//	delete[] p4;
//	delete[] p5;
//
//	return 0;
//}


//int main()
//{
//	int* p1 = new int;//动态申请1个int类型的空间
//	int* p2 = new int[10];//动态申请10个int类型的空间
//
//	int* p3 = new int(0);//申请1个空间，并初始化为0
//	int* p4 = new int[10] {0};//申请10个空间，并初始化为0
//	int* p5 = new int[10] {1, 2, 3, 4, 5};//申请10个空间，前5个初始化为12345
//
//	delete p1;
//	delete[] p2;
//	delete p3;
//	delete[] p4;
//	delete[] p5;
//
//	return 0;
//}


////operator new：该函数实际通过malloc来申请空间，当malloc申请空间成功时直接返回。
////申请失败，尝试执行空间不足应对措施，如果该应对措施用户设置了，则继续申请，否则抛异常。
//void* __CRTDECL operator new(size_t size) _THROW1(_STD bad_alloc)
//{
//    //try to allocate size bytes
//    void* p;
//    while ((p = malloc(size)) == 0)
//        if (_callnewh(size) == 0)
//        {
//            //report no memory
//            //如果申请内存失败了，这里会抛出bad_alloc 类型异常
//            static const std::bad_alloc nomem;
//            _RAISE(nomem);
//        }
//    return (p);
//}
//
//
////operator delete: 该函数最终是通过free来释放空间的
//void operator delete(void* pUserData)
//{
//    _CrtMemBlockHeader* pHead;
//    RTCCALLBACK(_RTC_Free_hook, (pUserData, 0));
//    if (pUserData == NULL)
//        return;
//    _mlock(_HEAP_LOCK);  //block other threads 
//    __TRY
//        //get a pointer to memory block header 
//        pHead = pHdr(pUserData);
//    //verify block type 
//    _ASSERTE(_BLOCK_TYPE_IS_VALID(pHead->nBlockUse));
//    _free_dbg(pUserData, pHead->nBlockUse);
//    __FINALLY
//        _munlock(_HEAP_LOCK);  //release other threads 
//    __END_TRY_FINALLY
//        return;
//}
//
////free的实现
//#define free(p) _free_dbg(p, _NORMAL_BLOCK)

//class A
//{
//public:
//	A(int a1 = 0, int a2 = 0)
//		:_a1(a1)
//		, _a2(a2)
//	{
//		cout << "A(int a1 = 0, int a2 = 0)" << endl;
//	}
//
//	A(const A& aa)
//		:_a1(aa._a1)
//	{
//		cout << "A(const A& aa)" << endl;
//	}
//
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//

//private:
//	int _a1 = 1;
//	int _a2 = 1;
//};
//class A
//{
//public:
//	A(int a1)
//		:_a1(a1)
//	{ 
//		cout << "A(int a1)" << endl;
//	}
//
//	A(const A& aa)
//		:_a1(aa._a1)
//	{
//		cout << "A(const A& aa)" << endl;
//	}
//
//	~A()
//	{
//		cout << "~A()" << endl;
//	}
//
//private:
//	int _a1 = 1;
//};
//
//int main()
//{
//	A* p1 = new A(1);
//	delete p1;
//
//	return 0;
//}

//int main()
//{
//	try
//	{
//		void* p1 = new char[1024 * 1024 * 1024];
//		cout << p1 << endl;
//
//		void* p2 = new char[1024 * 1024 * 1024];
//		cout << p2 << endl;
//
//		void* p3 = new char[1024 * 1024 * 1024];
//		cout << p3 << endl;
//	}
//	catch (const exception& e)
//	{
//		cout << e.what() << endl;
//	}
//
//	return 0;
//}

//void func()
//{
//	int n = 1;
//	while (1)
//	{
//		void* p1 = new char[1024 * 1024 * 1024];
//		cout << p1 << "->" << n << endl;
//		++n;
//	}
//}
//
//int main()
//{
//	try
//	{
//		func();
//	}
//	catch (const exception& e)
//	{
//		cout << e.what() << endl;
//	}
//
//	return 0;
//}

//class B
//{
//public:
//	~B()
//	{
//		cout << "~B()" << endl;
//	}
//
//private:
//	int _b1 = 2;
//	int _b2 = 2;
//};
//
//int main()
//{
//	B* p2 = new B[10];
//	delete p2;//err  delete[] p2
//
//	return 0;
//}

class A
{
public:
	A(int a = 0)
		:_a(a)
	{
		cout << "A():" << endl;
	}

	~A()
	{
		cout << "~A():" << endl;
	}

private:
	int _a;
};

int main()
{
	A* p1 = new A(1);
	delete p1;

	A* p2 = (A*)operator new(sizeof(A));//只开辟了空间
	new(p2)A(1);//显示调用构造函数初始化

	p2->~A();//显示调用析构函数清理资源
	operator delete(p2);//只释放了空间

	return 0;
}