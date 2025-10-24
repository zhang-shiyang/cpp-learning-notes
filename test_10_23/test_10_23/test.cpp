#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

class Solution {
public:
    int minOperations(vector<int>& nums, int x) {
        int total = 0;
        for (int a : nums)
        {
            total += a;
        }
        int target = total - x;

        //细节问题
        if (target < 0)
            return -1;

        int sum = 0, len = -1;
        for (int left = 0, right = 0; right < nums.size(); right++)
        {
            sum += nums[right]; // 进窗口
            while (left <= right && sum > target) // 判断
            {
                sum -= nums[left++]; // 出窗口
            }

            if (sum == target) // 更新结果
                len = max(len, right - left + 1);
        }

        return len == -1 ? -1 : nums.size() - len;
    }
};


class Solution {
public:
    int totalFruit(vector<int>& f) {
        // 哈希表
        unordered_map<int, int> hash; // 统计水果的种类
        int len = 0;
        for (int left = 0, right = 0; right < f.size(); right++)
        {
            // 进窗口
            hash[f[right]]++;
            // 判断
            while (hash.size() > 2)
            {
                // 出窗口
                hash[f[left]]--;
                if (hash[f[left]] == 0)
                {
                    hash.erase(f[left]);
                }
                left++;
            }
            // 更新结果
            len = max(len, right - left + 1);
        }
        return len;
    }
};

//针对哈希表进行优化
class Solution {
public:
    int totalFruit(vector<int>& f) {
        int hash[100001] = { 0 };
        int len = 0, kinds = 0;
        for (int left = 0, right = 0; right < f.size(); right++)
        {
            //维护水果的种类
            if (hash[f[right]] == 0)
            {
                kinds++;
            }
            // 进窗口
            hash[f[right]]++;
            // 判断
            while (kinds > 2)
            {
                // 出窗口
                hash[f[left]]--;
                if (hash[f[left]] == 0)
                {
                    kinds--;
                }
                left++;
            }
            // 更新结果
            len = max(len, right - left + 1);
        }
        return len;
    }
};


class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
        vector<int> ret;
        // 统计字符串p 中每个字符出现的个数
        int hash1[26] = { 0 };
        for (auto ch : p)
        {
            hash1[ch - 'a']++;
        }

        // 统计窗口里面的每一个字符出现的个数
        int hash2[26] = { 0 };
        int m = p.size(), count = 0;
        for (int left = 0, right = 0; right < s.size(); right++)
        {
            // 进窗口+维护count
            char in = s[right];
            if (++hash2[in - 'a'] <= hash1[in - 'a'])
            {
                count++;
            }
            // 判断
            if (right - left + 1 > m)
            {
                // 出窗口+维护count
                char out = s[left++];
                if (hash2[out - 'a']-- <= hash1[out - 'a'])
                {
                    count--;
                }
            }
            // 更新结果
            if (count == m)
            {
                ret.push_back(left);
            }
        }

        return ret;
    }
};