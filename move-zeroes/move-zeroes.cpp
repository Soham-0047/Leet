// Move Zeroes | Easy
// https://leetcode.com/problems/move-zeroes/
// Solved: 2026-12-08
//
class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int j =0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] !=0){
                swap(nums[j++],nums[i]);
            }
        }
    }
};