# Final Value of Variable After Performing Operations

| | |
|---|---|
| **Difficulty** | 🟢 Easy |
| **Language** | Cpp |
| **Solved** | 2026-12-01 |
| **LeetCode** | [Final Value of Variable After Performing Operations](https://leetcode.com/problems/final-value-of-variable-after-performing-operations/) |

## Tags

`Array` · `String` · `Simulation`

---

## Problem Statement

There is a programming language with only **four** operations and **one** variable `X`:

- ++X and X++ increments the value of the variable X by 1.
- --X and X-- decrements the value of the variable X by 1.

Initially, the value of `X` is `0`.

Given an array of strings `operations` containing a list of operations, return *the **final**value of*`X` *after performing all the operations*.

**Example 1:**

```
Input: operations = ["--X","X++","X++"]
Output: 1
Explanation: The operations are performed as follows:
Initially, X = 0.
--X: X is decremented by 1, X =  0 - 1 = -1.
X++: X is incremented by 1, X = -1 + 1 =  0.
X++: X is incremented by 1, X =  0 + 1 =  1.
```

**Example 2:**

```
Input: operations = ["++X","++X","X++"]
Output: 3
Explanation: The operations are performed as follows:
Initially, X = 0.
++X: X is incremented by 1, X = 0 + 1 = 1.
++X: X is incremented by 1, X = 1 + 1 = 2.
X++: X is incremented by 1, X = 2 + 1 = 3.
```

**Example 3:**

```
Input: operations = ["X++","++X","--X","X--"]
Output: 0
Explanation: The operations are performed as follows:
Initially, X = 0.
X++: X is incremented by 1, X = 0 + 1 = 1.
++X: X is incremented by 1, X = 1 + 1 = 2.
--X: X is decremented by 1, X = 2 - 1 = 1.
X--: X is decremented by 1, X = 1 - 1 = 0.
```

**Constraints:**

- 1 <= operations.length <= 100
- operations[i] will be either "++X", "X++", "--X", or "X--".

---

## Solution

See [`final-value-of-variable-after-performing-operations.cpp`](./final-value-of-variable-after-performing-operations.cpp) for the full solution.

```cpp
class Solution {
public:
    int finalValueAfterOperations(vector<string>& operations) {
        int x =0;
        for(const string& b : operations){
            if(b[1] == '+') x++;
            else x--;
        }

        return x;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
