#include<vector>
#include"AVLTree.h"

void TestAVLTree1()
{
	AVLTree<int, int> t;
	int a[] = { 16, 3, 7, 11, 9, 26, 18, 14, 15 };//常规测试用例
	//int a[] = { 4, 2, 6, 1, 3, 5, 15, 7, 16, 14 };//带有双旋场景的测试用例

	for (auto e : a)
	{
		t.insert({ e,e });
	}

	t.InOrder();
	
	cout << t.IsBalanceTree() << endl;

}

void TestAVLTree2()
{
	//插入一堆随机值，测试平衡、高度和性能
	const int N = 1000000;
	vector<int> v;
	v.reserve(N);
	srand(time(0));
	for (size_t i = 0; i < N; i++)
	{
		v.push_back(rand() + i);
	}

	//插入
	size_t begin1 = clock();
	AVLTree<int, int> t;
	for (auto e : v)
	{
		t.insert(make_pair(e, e));
	}
	size_t end1 = clock();

	//查找
	size_t begin2 = clock();
	//确定的值
	//for (auto e : v)
	//{
	//	t.Find(e);
	//}
	//随机的值
	for (size_t i = 0; i < N; i++)
	{
		t.Find(rand() + i);
	}
	size_t end2 = clock();

	cout << "Insert:" << end1 - begin1 << endl;
	cout << "Find:" << end2 - begin2 << endl;
	cout << "balance:" << t.IsBalanceTree() << endl;
	cout << "Height:" << t.Height() << endl;
	cout << "Size:" << t.Size() << endl;



}

int main()
{
	//TestAVLTree1();
	TestAVLTree2();
	return 0;
}