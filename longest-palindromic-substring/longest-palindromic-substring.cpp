// Longest Palindromic Substring | Medium
// https://leetcode.com/problems/longest-palindromic-substring/
// Solved: 2026-12-16
//
class Solution {
public:
    string longestPalindrome(string s) {
        int n =s.length();
        string fa = "";
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                string tmp= s.substr(i,j-i+1);
                string rev = tmp;
                reverse(rev.begin(),rev.end());
                if(rev == tmp  && fa.length() < rev.length()){
                    fa = tmp;
                }
            }
        }
        return fa;
    }
};