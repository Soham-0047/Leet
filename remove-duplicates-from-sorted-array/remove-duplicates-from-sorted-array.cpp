// Remove Duplicates from Sorted Array | Easy
// https://leetcode.com/problems/remove-duplicates-from-sorted-array/
// Solved: 2026-12-08
//
class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int k =0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] != nums[k]){
                k++;
                nums[k] = nums[i];
            }
        }
        return k+1;
    }
};