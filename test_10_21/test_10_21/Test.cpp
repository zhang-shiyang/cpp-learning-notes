#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
using namespace std;

// 和为s的两个数
class Solution {
public:
    vector<int> FindNumbersWithSum(vector<int> array, int sum) {
        int left = 0, right = array.size() - 1;
        while (left < right)
        {
            int total = array[left] + array[right];

            if (total > sum)
                right--;
            else if (total < sum)
                left++;
            else
                return { array[left],array[right] };
        }

        return {};
    }
};

// 三数之和
class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        vector<vector<int>> ret;

        // 1. 排序
        sort(nums.begin(), nums.end());

        // 2. 利用双指针解决问题
        int n = nums.size();
        // 固定数 a
        for (int i = 0; i < n;)
        {
            //小优化
            if (nums[i] > 0)
                break;

            int left = i + 1, right = n - 1, target = -nums[i];
            while (left < right)
            {
                int sum = nums[left] + nums[right];
                if (sum > target)
                    right--;
                else if (sum < target)
                    left++;
                else
                {
                    ret.push_back({ nums[i],nums[left],nums[right] });
                    // 找下一组
                    left++;
                    right--;
                    // 去重left和right
                    while (left < right && nums[left] == nums[left - 1])
                        left++;
                    while (left < right && nums[right] == nums[right + 1])
                        right--;
                }
            }

            // 去重a 
            i++;
            while (i < n && nums[i] == nums[i - 1])
                i++;
        }
        return ret;
    }
};

// 四数之和
class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        vector<vector<int>> ret;

        // 1.排序
        sort(nums.begin(), nums.end());

        // 2.利用双指针解决问题
        int n = nums.size();
        // 固定数a
        for (int i = 0; i < n;)
        {
            // 利用"三数之和"
            // 固定数b
            for (int j = i + 1; j < n;)
            {
                // 双指针算法
                int left = j + 1, right = n - 1;
                long long aim = (long long)target - nums[i] - nums[j];
                while (left < right)
                {
                    int sum = nums[left] + nums[right];
                    if (sum > aim)
                        right--;
                    else if (sum < aim)
                        left++;
                    else
                    {
                        ret.push_back({ nums[i],nums[j],nums[left],nums[right] });
                        // 去重left和right
                        left++;
                        right--;
                        while (left < right && nums[left] == nums[left - 1])
                            left++;
                        while (left < right && nums[right] == nums[right + 1])
                            right--;
                    }
                }
                // 去重b
                j++;
                while (j < n && nums[j] == nums[j - 1])
                    j++;
            }
            // 去重a
            i++;
            while (i < n && nums[i] == nums[i - 1])
                i++;
        }

        return ret;
    }
};