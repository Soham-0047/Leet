# Group Anagrams

| | |
|---|---|
| **Difficulty** | 🟡 Medium |
| **Language** | Cpp |
| **Solved** | 2026-12-14 |
| **LeetCode** | [Group Anagrams](https://leetcode.com/problems/group-anagrams/) |

## Tags

`Array` · `Hash Table` · `String` · `Sorting`

---

## Problem Statement

Given an array of strings `strs`, group the anagrams together. You can return the answer in **any order**.

**Example 1:**

**Input:** strs = ["eat","tea","tan","ate","nat","bat"]

**Output:** [["bat"],["nat","tan"],["ate","eat","tea"]]

**Explanation:**

- There is no string in strs that can be rearranged to form "bat".
- The strings "nat" and "tan" are anagrams as they can be rearranged to form each other.
- The strings "ate", "eat", and "tea" are anagrams as they can be rearranged to form each other.

**Example 2:**

**Input:** strs = [""]

**Output:** [[""]]

**Example 3:**

**Input:** strs = ["a"]

**Output:** [["a"]]

**Constraints:**

- 1 <= strs.length <= 104
- 0 <= strs[i].length <= 100
- strs[i] consists of lowercase English letters.

---

## Solution

See [`group-anagrams.cpp`](./group-anagrams.cpp) for the full solution.

```cpp
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        // vector<vector<string>> ans;
        // vector<bool> vis(n, false);

        // for (int i = 0; i < n; i++) 
        // {
        //     if(vis[i]) continue;
        //     vector<string>gr;
        //     string s1 = strs[i];
        //     sort(s1.begin(), s1.end());
        //     gr.push_back(strs[i]);
        //     vis[i] =true;

        //     for(int j=i+1;j<n;j++){

        //         if(vis[j]) continue;
        //         string s2 = strs[j];
        //         sort(s2.begin(),s2.end());
        //         if(s1 == s2){
        //          gr.push_back(strs[j]);
        //         vis[j] = true;
        //         }
        //     }

        //     ans.push_back(gr);
        // }

        // return ans;

        unordered_map<string, vector<string>> mp;
    vector<vector<string>>ans;

    for(int i=0;i<n;i++){
        string s1 = strs[i];
        sort(s1.begin(),s1.end());
        mp[s1].push_back(strs[i]);
    }

    for(auto it : mp){
        ans.push_back(it.second);
    }
    return ans;
    }
};
```

---

*Auto-synced by [LeetCode → GitHub Sync](https://github.com) Chrome Extension.*
