// Final Value of Variable After Performing Operations | Easy
// https://leetcode.com/problems/final-value-of-variable-after-performing-operations/
// Solved: 2026-12-01
//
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