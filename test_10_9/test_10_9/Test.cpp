#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;

class Solution
{
public:
	// 返回这个数每一位的平方和
	int sqSum(int n)
	{
		int sum = 0;
		while (n)
		{
			int t = n % 10;
			sum += t * t;
			n /= 10;
		}

		return sum;
	}

	bool isHappy(int n)
	{
		int slow = n, fast = sqSum(n);
		while (slow != fast)
		{
			slow = sqSum(slow);
			fast = sqSum(sqSum(fast));
		}

		return slow == 1;
	}
};