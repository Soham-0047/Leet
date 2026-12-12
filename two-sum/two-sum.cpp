// Two Sum | Easy
// https://leetcode.com/problems/two-sum/
// Solved: 2026-12-12
//
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
    int n = nums.size();
    vector<int>tmp;
      for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(nums[i] + nums[j] == target){
                tmp.push_back(i);
                tmp.push_back(j);
            }
        }
      } 
      return tmp; 
    }
};