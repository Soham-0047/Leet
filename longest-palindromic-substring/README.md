# Longest Palindromic Substring

| | |
|---|---|
| **Difficulty** | 🟡 Medium |
| **Language** | Cpp |
| **Solved** | 2026-12-16 |
| **LeetCode** | [Longest Palindromic Substring](https://leetcode.com/problems/longest-palindromic-substring/) |

## Tags

`Two Pointers` · `String` · `Dynamic Programming` · `Manacher`

---

## Problem Statement

Given a string `s`, return *the longest* *palindromic* *substring* in `s`.

**Example 1:**

```
Input: s = "babad"
Output: "bab"
Explanation: "aba" is also a valid answer.
```

**Example 2:**

```
Input: s = "cbbd"
Output: "bb"
```

**Constraints:**

- 1 <= s.length <= 1000
- s consist of only digits and English letters.

---

## Solution

See [`longest-palindromic-substring.cpp`](./longest-palindromic-substring.cpp) for the full solution.

```cpp
class Solution {
public:
    string longestPalindrome(string s) {
        int n = s.length();
        // string fa = "";
        // for(int i=0;i<n;i++){
        //     for(int j=i;j<n;j++){
        //         string tmp= s.substr(i,j-i+1);
        //         string rev = tmp;
        //         reverse(rev.begin(),rev.end());
        //         if(rev == tmp  && fa.length() < rev.length()){
        //             fa = tmp; // O(nˆ3)
        //         }
        //     }
        // }
        // return fa;
        int st = 0;
        int maxl = 0;
        for (int i = 0; i < n; i++) {
            // odd
            int l = i;
            int r = i;

            while (l >= 0 && r < n && s[l] == s[r]) {

                int len = r - l + 1;
                if (len > maxl) {
                    st = l;
                    maxl = r - l + 1; // inclusive
                }

                l--;
                r++;
            }
            // even

            l=i;
            r = i+1;
              while (l >= 0 && r < n && s[l] == s[r]) {

                int len = r - l + 1;
                if (len > maxl) {
                    st = l;
                    maxl = r - l + 1; 
                }

                l--;
                r++;
            }
        }

        return s.substr(st,maxl);
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
