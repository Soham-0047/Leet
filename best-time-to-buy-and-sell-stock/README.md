# Best Time to Buy and Sell Stock

| | |
|---|---|
| **Difficulty** | 🟢 Easy |
| **Language** | Cpp |
| **Solved** | 2026-12-15 |
| **LeetCode** | [Best Time to Buy and Sell Stock](https://leetcode.com/problems/best-time-to-buy-and-sell-stock/) |

## Tags

`Array` · `Dynamic Programming`

---

## Problem Statement

You are given an array `prices` where `prices[i]` is the price of a given stock on the `ith` day.

You want to maximize your profit by choosing a **single day** to buy one stock and choosing a **different day in the future** to sell that stock.

Return *the maximum profit you can achieve from this transaction*. If you cannot achieve any profit, return `0`.

**Example 1:**

```
Input: prices = [7,1,5,3,6,4]
Output: 5
Explanation: Buy on day 2 (price = 1) and sell on day 5 (price = 6), profit = 6-1 = 5.
Note that buying on day 2 and selling on day 1 is not allowed because you must buy before you sell.
```

**Example 2:**

```
Input: prices = [7,6,4,3,1]
Output: 0
Explanation: In this case, no transactions are done and the max profit = 0.
```

**Constraints:**

- 1 <= prices.length <= 105
- 0 <= prices[i] <= 104

---

## Solution

See [`best-time-to-buy-and-sell-stock.cpp`](./best-time-to-buy-and-sell-stock.cpp) for the full solution.

```cpp
class Solution {
public:
    int maxProfit(vector<int>& v) {
    int n = v.size();
    int maxp = 0;
    int minp = INT_MAX;
    for(int i=0;i<n;i++){
        minp = min(minp, v[i]);
        maxp = max(maxp, v[i] - minp);
    }
    // for(int i=0;i<n;i++){
    //     int curr = v[i];
    //     for(int j=i+1;j<n;j++){
    //         if(v[i] > v[j]) continue;
    //         maxp = max(maxp, v[j]-v[i]);
    //     }
    // }

    return maxp;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
