# Palindrome Number

| | |
|---|---|
| **Difficulty** | 🟢 Easy |
| **Language** | Cpp |
| **Solved** | 2026-12-17 |
| **LeetCode** | [Palindrome Number](https://leetcode.com/problems/palindrome-number/) |

## Tags

`Math`

---

## Problem Statement

Given an integer `x`, return `true` if `x` is a **palindrome**, and `false` otherwise.

**Example 1:**

```
Input: x = 121
Output: true
Explanation: 121 reads as 121 from left to right and from right to left.
```

**Example 2:**

```
Input: x = -121
Output: false
Explanation: From left to right, it reads -121. From right to left, it becomes 121-. Therefore it is not a palindrome.
```

**Example 3:**

```
Input: x = 10
Output: false
Explanation: Reads 01 from right to left. Therefore it is not a palindrome.
```

**Constraints:**

- -231 <= x <= 231 - 1

**Follow up:** Could you solve it without converting the integer to a string?

---

## Solution

See [`palindrome-number.cpp`](./palindrome-number.cpp) for the full solution.

```cpp
class Solution {
public:
    bool isPalindrome(int n) {
        if (n < 0)
            false;
        long long rev = 0;
        int fg = n;

        while (n > 0) {
            int dig = n % 10;
            rev = rev * 10 + dig;
            n /= 10;
        }
        return fg == rev;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
