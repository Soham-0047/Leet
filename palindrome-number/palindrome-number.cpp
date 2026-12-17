// Palindrome Number | Easy
// https://leetcode.com/problems/palindrome-number/
// Solved: 2026-12-17
//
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