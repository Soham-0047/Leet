# Product of Array Except Self

| | |
|---|---|
| **Difficulty** | 🟡 Medium |
| **Language** | Cpp |
| **Solved** | 2026-12-05 |
| **LeetCode** | [Product of Array Except Self](https://leetcode.com/problems/product-of-array-except-self/) |

## Tags

`Array` · `Prefix Sum`

---

## Problem Statement

Given an integer array `nums`, return *an array* `answer` *such that* `answer[i]` *is equal to the product of all the elements of* `nums` *except* `nums[i]`.

The product of any prefix or suffix of `nums` is **guaranteed** to fit in a **32-bit** integer.

You must write an algorithm that runs in `O(n)` time and without using the division operation.

**Example 1:**

```
Input: nums = [1,2,3,4]
Output: [24,12,8,6]
```

**Example 2:**

```
Input: nums = [-1,1,0,-3,3]
Output: [0,0,9,0,0]
```

**Constraints:**

- 2 <= nums.length <= 105
- -30 <= nums[i] <= 30
- The input is generated such that answer[i] is guaranteed to fit in a 32-bit integer.

**Follow up:** Can you solve the problem in `O(1)` extra space complexity? (The output array **does not** count as extra space for space complexity analysis.)

---

## Solution

See [`product-of-array-except-self.cpp`](./product-of-array-except-self.cpp) for the full solution.

```cpp
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // we will solve with prefix and suffix multiplication
        int pr = 1;
        int n = nums.size();
        vector<int>ans(n,1);
        for(int i=0;i<n;i++){
            ans[i] *= pr;
            pr *= nums[i];
        }
        int suf =1;
        for(int i=n-1;i>=0;i--){
            ans[i] *= suf;
            suf *= nums[i];
        }
        return ans;

    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
