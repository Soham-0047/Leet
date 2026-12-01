// Richest Customer Wealth | Easy
// https://leetcode.com/problems/richest-customer-wealth/
// Solved: 2026-12-01
//
class Solution {
public:
    int maximumWealth(vector<vector<int>>& acc) {
        int f=0;
        for(auto &a : acc){
            int s = 0;
            for(auto &a1 : a){
                s += a1;
            }
            f = max(f,s);
        }
        return f;
    }
};