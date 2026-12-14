# Longest Common Prefix

| | |
|---|---|
| **Difficulty** | 🟢 Easy |
| **Language** | Cpp |
| **Solved** | 2026-12-14 |
| **LeetCode** | [Longest Common Prefix](https://leetcode.com/problems/longest-common-prefix/) |

## Tags

`Array` · `String` · `Trie`

---

## Problem Statement

Write a function to find the longest common prefix string amongst an array of strings.

If there is no common prefix, return an empty string `""`.

**Example 1:**

```
Input: strs = ["flower","flow","flight"]
Output: "fl"
```

**Example 2:**

```
Input: strs = ["dog","racecar","car"]
Output: ""
Explanation: There is no common prefix among the input strings.
```

**Constraints:**

- 1 <= strs.length <= 200
- 0 <= strs[i].length <= 200
- strs[i] consists of only lowercase English letters if it is non-empty.

---

## Solution

See [`longest-common-prefix.cpp`](./longest-common-prefix.cpp) for the full solution.

```cpp
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        // int n = strs.size();
        // string tmp = "";

        // for (int i = 0; i < strs[0].length(); i++) {

        //     char b = strs[0][i];

        //     for (int j = 1; j < n; j++) {

        //         if (strs[j][i] != b || i >= strs[j].length()) {
        //             return tmp;
        //         }
        //     }

        //     tmp += b;
        // }

        // return tmp;

        int n= strs.size();
        int minl = strs[0].length();
        for(int i=1;i<n;i++){
            minl = min(minl, (int)strs[i].length());
        }
    //flow
        for(int i=0;i<minl;i++){
            char b = strs[0][i];
            for(int j=1;j<n;j++){
                if(b != strs[j][i]){
                    return strs[0].substr(0,i);
                }
            }
        }
        
        return strs[0].substr(0,minl);
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
