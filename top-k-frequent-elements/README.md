# Top K Frequent Elements

| | |
|---|---|
| **Difficulty** | 🟡 Medium |
| **Language** | Cpp |
| **Solved** | 2026-12-04 |
| **LeetCode** | [Top K Frequent Elements](https://leetcode.com/problems/top-k-frequent-elements/) |

## Tags

`Array` · `Hash Table` · `Divide and Conquer` · `Sorting` · `Heap (Priority Queue)` · `Bucket Sort` · `Counting` · `Quickselect`

---

## Problem Statement

Given an integer array `nums` and an integer `k`, return *the* `k` *most frequent elements*. You may return the answer in **any order**.

**Example 1:**

**Input:** nums = [1,1,1,2,2,3], k = 2

**Output:** [1,2]

**Example 2:**

**Input:** nums = [1], k = 1

**Output:** [1]

**Example 3:**

**Input:** nums = [1,2,1,2,1,2,3,1,3,2], k = 2

**Output:** [1,2]

**Constraints:**

- 1 <= nums.length <= 105
- -104 <= nums[i] <= 104
- k is in the range [1, the number of unique elements in the array].
- It is guaranteed that the answer is unique.

**Follow up:** Your algorithm's time complexity must be better than `O(n log n)`, where n is the array's size.

---

## Solution

See [`top-k-frequent-elements.cpp`](./top-k-frequent-elements.cpp) for the full solution.

```cpp
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        int n = nums.size();
        vector<int> tmp;
        unordered_map<int, int> mp;
        // create a max heap
        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }
        for (auto it : mp) {
            // if(it.second >= k){
            //     tmp.push_back(it.first);
            // }
            pq.push({it.second, it.first});
        }

        while (k--) {
            tmp.push_back(pq.top().second);
            pq.pop();
        }

        return tmp;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
