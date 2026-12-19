# Trapping Rain Water

| | |
|---|---|
| **Difficulty** | 🔴 Hard |
| **Language** | Cpp |
| **Solved** | 2026-12-19 |
| **LeetCode** | [Trapping Rain Water](https://leetcode.com/problems/trapping-rain-water/) |

## Tags

`Array` · `Two Pointers` · `Dynamic Programming` · `Stack` · `Monotonic Stack`

---

## Problem Statement

Given `n` non-negative integers representing an elevation map where the width of each bar is `1`, compute how much water it can trap after raining.

**Example 1:**

```
Input: height = [0,1,0,2,1,0,1,3,2,1,2,1]
Output: 6
Explanation: The above elevation map (black section) is represented by array [0,1,0,2,1,0,1,3,2,1,2,1]. In this case, 6 units of rain water (blue section) are being trapped.
```

**Example 2:**

```
Input: height = [4,2,0,3,2,5]
Output: 9
```

**Constraints:**

- n == height.length
- 1 <= n <= 2 * 104
- 0 <= height[i] <= 105

---

## Solution

See [`trapping-rain-water.cpp`](./trapping-rain-water.cpp) for the full solution.

```cpp
class Solution {
public:
    int trap(vector<int>& height) {
        // primary way 
        //tallest building in the left
        int n = height.size();
        int tq =0;

        for(int i=0;i<n;i++){
            int lmin = 0;
            int rmax = 0;
            for(int j=0;j<=i;j++){
                lmin = max(lmin, height[j]);
            }
            for(int k = i;k<n;k++){
                rmax = max(rmax,height[k]);
            }
            int curr = min(lmin,rmax) - height[i];
            tq += curr;
        }
        return tq;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
