#define _CRT_SECURE_NO_WARNINGS 1

//#include<iostream>
//
//class Person 
//{
//public:
//    virtual void BuyTicket() { std::cout << "全价票" << std::endl; }
//};
//
//class Student : public Person 
//{
//public:
//    virtual void BuyTicket() override { std::cout << "半价票" << std::endl; }
//};
//
//// 基类引用作为参数
//void Func(Person& p) 
//{
//    p.BuyTicket();
//}
//
//int main() 
//{
//    Person Mike;
//    Student Johnson;
//    Func(Mike);     // 输出：全价票
//    Func(Johnson);  // 输出：半价票（多态生效）
//    return 0;
//}

//class Person
//{
//public:
//    // 成员函数 + virtual = 虚函数
//    virtual void BuyTicket() { std::cout << "买票-全价" << std::endl; }
//};


//#include <iostream>
//
//class Person 
//{
//public:
//    // 基类虚函数
//    virtual void BuyTicket() { std::cout << "买票-全价" << std::endl; }
//};
//
//class Student : public Person 
//{
//public:
//    // 派生类重写虚函数
//    virtual void BuyTicket() { std::cout << "买票-打折" << std::endl; }
//};
//
//// 基类指针/引用 实现多态
//void Func(Person* ptr)
//{
//    ptr->BuyTicket(); // 调用哪个函数，由指向的对象决定
//}
//
//int main()
//{
//    Person ps;
//    Student st;
//
//    Func(&ps); // 指向Person → 全价
//    Func(&st); // 指向Student → 打折
//
//    return 0;
//}


//#include <iostream>
//
//class Animal
//{
//public:
//	// 虚函数
//	virtual void talk() const
//	{}
//};
//
//class Dog :public Animal
//{
//public:
//	// 重写虚函数
//	virtual void talk() const
//	{
//		std::cout << "汪汪" << std::endl;
//	}
//};
//
//class Cat :public Animal
//{
//public:
//	// 重写虚函数
//	virtual void talk() const
//	{
//		std::cout << "喵喵" << std::endl;
//	}
//};
//
//// 基类引用，实现多态
//void letsHear(const Animal& animal)
//{
//	animal.talk();
//}
//
//int main()
//{
//	Dog dog;
//	Cat cat;
//	letsHear(dog);  // 输出 汪汪
//	letsHear(cat);  // 输出 喵喵
//
//	return 0;
//}


//#include <iostream>
//
//class A
//{
//public:
//	virtual void func(int val = 1)
//	{
//		std::cout << "A->" << val << std::endl;
//	}
//
//	virtual void test()
//	{
//		func();
//	}
//};
//
//class B :public A
//{
//public:
//	// 重写 func，缺省值是 0
//	void func(int val = 0)
//	{
//		std::cout << "B->" << val << std::endl;
//	}
//};
//
//int main()
//{
//	B* p = new B;
//	p->test(); // 输出：B->1
//
//	return 0;
//}


//#include <iostream>
//
//class A
//{};
//
//class B :public A
//{};
//
//class Person
//{
//public:
//	// 返回基类指针 A*
//	virtual A* BuyTicket()
//	{
//		std::cout << "买票-全价" << std::endl;
//		return nullptr;
//	}
//};
//
//class Student :public Person
//{
//public:
//	// 返回派生类指针 B* → 协变，依然构成重写
//	virtual B* BuyTicket()
//	{
//		std::cout << "买票-打折" << std::endl;
//		return nullptr;
//	}
//};
//
//void Func(Person* ptr)
//{
//	ptr->BuyTicket();
//}
//
//int main()
//{
//	Person ps;
//	Student st;
//	Func(&ps);  // 全价
//	Func(&st);  // 打折（多态正常生效）
//
//	return 0;
//}


//#include <iostream>
//
//class A
//{
//public:
//	// 虚析构函数
//	virtual ~A()
//	{
//		std::cout << "~A()" << std::endl;
//	}
//};
//
//class B :public A
//{
//public:
//	// 自动重写 ~A()
//	virtual ~B()
//	{
//		std::cout << "~B()->delete: " << _p << std::endl;
//		delete[] _p;
//	}
//
//protected:
//	int* _p = new int[10]; // 动态申请资源
//};
//
//int main()
//{
//	A* p1 = new A;
//	B* p2 = new B;
//
//	delete p1; // 调用 ~A()
//	std::cout << "---------" << std::endl;
//	delete p2; // 先调用 ~B()，再自动调用 ~A()
//
//	return 0;
//}


//#include <iostream>
//
//class Car 
//{
//public:
//    virtual void Drive()  // 改正确拼写
//    {}
//};
//
//class Benz :public Car 
//{
//public:
//    virtual void Drive() override
//    {
//        std::cout << "Benz-舒适" << std::endl;
//    }
//};
//
//int main()
//{
//    return 0;
//}


//#include <iostream>
//
//class Car
//{
//public:
//    // final 锁住，禁止被重写
//    virtual void Drive() final {}
//};
//
//class Benz :public Car
//{
//public:
//    // 编译报错：不能重写final虚函数
//    virtual void Drive() { std::cout << "Benz-舒适" << std::endl; }
//};
//
//int main()
//{
//    return 0;
//}

//#include <iostream>
//
//class Car
//{
//public:
//	// 纯虚函数
//	virtual void Drive() = 0;
//};
//
//class Benz :public Car
//{
//public:
//	// 重写纯虚函数
//	virtual void Drive()
//	{
//		std::cout << "Benz-舒适" << std::endl;
//	}
//};
//
//class BMW :public Car
//{
//public:
//	// 重写纯虚函数
//	virtual void Drive()
//	{
//		std::cout << "BMW-操控" << std::endl;
//	}
//};
//
//int main()
//{
//	// Car car;  // 报错：抽象类不能实例化
//
//	Car* pBenz = new Benz;
//	pBenz->Drive();
//
//	Car* pBMW = new BMW;
//	pBMW->Drive();
//
//	return 0;
//}

//#include<iostream>
//
//class Base
//{
//public:
//	virtual void Fun1()
//	{
//		std::cout << "Fun1()" << std::endl;
//	}
//
//protected:
//	int _b = 1;
//	char _ch = 'x';
//};
//
//int main()
//{
//	Base b;
//	std::cout << sizeof(b) << std::endl; // 12
//
//	return 0;
//}


//#include <iostream>
//#include <string>
//
//class Person 
//{
//public:
//    virtual void BuyTicket() { std::cout << "买票-全价" << std::endl; }
//private:
//    std::string _name;
//};
//
//class Student : public Person 
//{
//public:
//    virtual void BuyTicket() { std::cout << "买票-打折" << std::endl; }
//private:
//    std::string _id;
//};
//
//class Soldier : public Person 
//{
//public:
//    virtual void BuyTicket() { std::cout << "买票-优先" << std::endl; }
//private:
//    std::string _codename;
//};
//
//void Func(Person* ptr)
//{
//    ptr->BuyTicket(); // 运行时去对象虚表里找函数
//}
//
//int main()
//{
//    Person ps;
//    Student st;
//    Soldier sr;
//
//    Func(&ps); // 全价
//    Func(&st); // 打折
//    Func(&sr); // 优先
//
//    return 0;
//}


//#include <iostream>
//
//class Base
//{
//public:
//	virtual void fun1() { std::cout << "Base::func1()" << std::endl; }
//	virtual void fun2() { std::cout << "Base::func2()" << std::endl; }
//	void func5() { std::cout << "Base::func5()" << std::endl; } // 普通函数，不入虚表
//protected:
//	int a = 1;
//};
//
//class Derive :public Base
//{
//	virtual void fun1() { std::cout << "Derive::func1()" << std::endl; } // 重写
//	virtual void fun3() { std::cout << "Derive::func3()" << std::endl; } // 子类独有虚函数
//	void func4() { std::cout << "Derive::func4()" << std::endl; } // 普通函数
//protected:
//	int b = 2;
//};
//
//int main()
//{
//	Base b1;
//	Derive d;
//	return 0;
//}


//#include <iostream>
//#include <cstdio>
//
//class Base
//{
//public:
//	virtual void func1() { std::cout << "Base::func1()" << std::endl; }
//	virtual void func2() { std::cout << "Base::func2()" << std::endl; }
//	void func5() { std::cout << "Base::func5()" << std::endl; }
//protected:
//	int a = 1;
//};
//
//class Derive :public Base
//{
//	virtual void func1() { std::cout << "Derive::func1()" << std::endl; }
//	virtual void func3() { std::cout << "Derive::func3()" << std::endl; }
//};
//
//int main()
//{
//	int i = 0;
//	static int j = 1;
//	int* p1 = new int;
//	const char* p2 = "xxxxxxxx";
//
//	// 打印内存分区地址
//	printf("栈:       %p\n", &i);
//	printf("静态区:   %p\n", &j);
//	printf("堆:       %p\n", p1);
//	printf("常量区:   %p\n", p2);
//
//	Base b;
//	Derive d;
//	Base* p3 = &b;
//	Derive* p4 = &d;
//
//	// 打印虚表地址（对象前4字节是vfptr）
//	printf("Base虚表:  %p\n", *(int*)p3);
//	printf("Derive虚表:%p\n", *(int*)p4);
//
//	// 打印函数地址
//	printf("虚函数地址:%p\n", &Base::func1);
//	printf("普通函数地址:%p\n", &Base::func5);
//
//	return 0;
//}