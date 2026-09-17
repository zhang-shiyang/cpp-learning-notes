#include"BinarySearch.h"


//
//int main()
//{
//	BSTree<int> t1;
//	int a[] = { 8, 3, 1, 10, 1, 6, 4, 7, 14, 13 };
//	for (auto e : a)
//	{
//		t1.Insert(e);//插入
//	}
//	t1.InOrder();//遍历
//
//	BSTree<int> t2(t1);//拷贝构造
//	t2.InOrder();
//
//	BSTree<int> t3;
//	t3 = t1;//赋值
//	t3.InOrder();
//
//	return 0;
//}
//


//int main()
//{
//	BSTree<int> t1;
//	int a[] = { 8, 3, 1, 10, 1, 6, 4, 7, 14, 13 };
//	for (auto e : a)
//	{
//		t1.Insert(e);//插入
//	}
//	t1.InOrder();//遍历
//
//	if (t1.find(7) == nullptr)
//	{
//		printf("没有找到\n");
//	}
//	else
//	{
//		printf("找到了，地址为%p\n", t1.find(7));
//	}
//
//	return 0;
//}
//


//int main()
//{
//	BSTree<int> t1;
//	int a[] = { 8, 3, 1, 10, 1, 6, 4, 7, 14, 13 };
//	for (auto e : a)
//	{
//		t1.Insert(e);
//	}
//	t1.InOrder();
//
//	t1.Erase(10);
//	t1.InOrder();
//
//	return 0;
//}
//


//int main()
//{
//	key_value::BSTree<string, string> dict;
//	dict.Insert("left", "左边");
//	dict.Insert("right", "右边");
//	dict.Insert("insert", "插入");
//	dict.Insert("string", "字符串");
//
//	string str;
//	while (cin >> str)
//	{
//		auto ret = dict.Find(str);
//		if (ret)
//		{
//			cout << "->" << ret->_value << endl;
//		}
//		else
//		{
//			cout << "无此单词，请重新输入:" << endl;
//		}
//	}
//
//	return 0;
//}

//int main()
//{
//	string arr[]= { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜",
//	"苹果", "香蕉", "苹果", "香蕉" };
//	key_value::BSTree<string, int> countTree;
//
//	for (const auto& str : arr)
//	{
//		// 先查找水果在不在搜索树中
//		// 1、不在，说明水果第一次出现，则插入<水果, 1>
//		// 2、在，则查找到的节点中水果对应的次数++
//
//		//key_value::BSTNode<string, int>* ret = countTree.Find(str);
//		auto ret = countTree.Find(str);
//		if (ret == nullptr)
//		{
//			countTree.Insert(str, 1);
//		}
//		else
//		{
//			ret->_value++;
//		}
//	}
//
//	countTree.InOrder();
//
//	return 0;
//}