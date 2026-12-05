// Product of Array Except Self | Medium
// https://leetcode.com/problems/product-of-array-except-self/
// Solved: 2026-12-05
//
class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        // we will solve with prefix and suffix multiplication
        int pr = 1;
        int n = nums.size();
        vector<int>ans(n,1);
        for(int i=0;i<n;i++){
            ans[i] *= pr;
            pr *= nums[i];
        }
        int suf =1;
        for(int i=n-1;i>=0;i--){
            ans[i] *= suf;
            suf *= nums[i];
        }
        return ans;

    }
}; 