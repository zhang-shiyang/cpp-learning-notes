#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
using namespace std;

//欢乐数
class Solution
{
public:
    //计算每一位的平方和
    int retSum(int n)
    {
        int sum = 0;
        while (n)
        {
            //取出每一位进行平方后求和
            int t = n % 10;
            sum += t * t;
            n /= 10;
        }
        return sum;
    }

    //判断快乐数
    bool isHappy(int n)
    {
        //定义快慢指针
        int slow = n, fast = retSum(n);
        //开始移动
        while (slow != fast)
        {
            slow = retSum(slow);
            fast = retSum(retSum(fast));
        }

        return slow == 1;
    }
};


//盛最多水的容器
class Solution {
public:
    int maxArea(vector<int>& height)
    {
        int left = 0, right = height.size() - 1, ret = 0;
        while (left < right)
        {
            //更新容器
            int v = min(height[left], height[right]) * (right - left);
            ret = max(ret, v);

            //移动指针
            if (height[left] < height[right])
                left++;
            else
                right--;
        }
        return ret;
    }
};

//有效三角形的个数
class Solution {
public:
    int triangleNumber(vector<int>& nums) {
        //排序
        sort(nums.begin(), nums.end());

        int ret = 0, n = nums.size();
        //先固定最大的数
        for (int i = n - 1; i >= 2; i--)
        {
            //利用双指针快速统计符合要求的三元组个数
            int left = 0, right = i - 1;
            while (left < right)
            {
                //a+b>c
                if (nums[left] + nums[right] > nums[i])
                {
                    ret += right - left;
                    right--;
                }
                else
                {
                    left++;
                }
            }
        }
        return ret;
    }
};