// Longest Common Prefix | Easy
// https://leetcode.com/problems/longest-common-prefix/
// Solved: 2026-12-14
//
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        string tmp = "";

        for(int i=0;i<strs[0].length();i++){

            char b = strs[0][i];

            for(int j=1;j<n;j++){

                if(strs[j][i] != b || i>=strs[j].length()){
                    return tmp;
                }
            }

            tmp += b;
        }

        return tmp;
    }
};