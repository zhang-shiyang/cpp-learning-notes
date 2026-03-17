#define _CRT_SECURE_NO_WARNINGS 1

1. 两数之和
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> num_map;
        // 计算元素补数
        for (int i = 0; i < nums.size(); i++)
        {
            int complement = target - nums[i];
            // 检测：若补数在哈希表，则返回补数下标和当前元素下标
            if (num_map.find(complement) != num_map.end())
            {
                return { num_map[complement], i };
            }

            // 若补数不在，则将当前元素以及下标存入哈希表
            num_map[nums[i]] = i;
        }

        // 不存在返回空
        return {};
    }
};


2. 字母异位词分组
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagram_map;
        // 遍历所有字符串，进行分组
        for (string s : strs)
        {
            // 记录当前字符串
            string key = s;
            // 对字符串内部进行排序，得到键值key
            sort(key.begin(), key.end());
            // 将当前字符串加入对应分组
            anagram_map[key].push_back(s);
        }

        // 返回由value值组成的数组
        vector<vector<string>> nums;
        for (auto& e : anagram_map)
        {
            nums.push_back(e.second);
        }

        return nums;
    }
};