// Longest Palindromic Substring | Medium
// https://leetcode.com/problems/longest-palindromic-substring/
// Solved: 2026-12-16
//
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