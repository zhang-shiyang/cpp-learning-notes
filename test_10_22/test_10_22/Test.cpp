#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
#include<vector>

// 长度最小的子数组
class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int n = nums.size(), sum = 0, len = INT_MAX;
        for (int left = 0, right = 0; right < n; right++)
        {
            sum += nums[right]; // 进窗口
            while (sum >= target) // 判断
            {
                len = min(len, right - left + 1); // 更新结果
                sum -= nums[left++]; //出窗口
            }
        }
        return len == INT_MAX ? 0 : len;
    }
};


// 无重复字符的最长子串
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int hash[128] = { 0 }; // 使用数组模拟哈希表 字符对应ASCII码值0-127
        int left = 0, right = 0, n = s.size(), len = 0;
        while (right < n)
        {
            hash[s[right]]++; // 进入窗口
            while (hash[s[right]] > 1) // 判断
            {
                hash[s[left++]]--;// 出窗口
            }
            len = max(len, right - left + 1); // 更新结果
            right++;
        }
        return len;
    }
};


// 最大连续1的个数Ⅲ
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int len = 0, zero = 0, n = nums.size();
        for (int left = 0, right = 0; right < n; right++)
        {
            if (nums[right] == 0) // 进窗口
                zero++;
            while (zero > k) // 判断
            {
                if (nums[left++] == 0) // 出窗口
                    zero--;
            }
            len = max(len, right - left + 1); // 更新结果
        }
        return len;
    }
};