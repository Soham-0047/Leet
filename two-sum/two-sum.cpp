// Two Sum | Easy
// https://leetcode.com/problems/two-sum/
// Solved: 2026-12-12
//
class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        vector<int> tmp;
        //   for(int i=0;i<n;i++){
        //     for(int j=i+1;j<n;j++){
        //         if(nums[i] + nums[j] == target){
        //             tmp.push_back(i);
        //             tmp.push_back(j);
        //         }
        //     }
        //   }
        unordered_map<int, int> mp;
        for (int i = 0; i < n; i++) {
            int comp = target - nums[i];
            if (mp.find(comp) != mp.end()) {
                return {mp[comp], i};
            }
            mp[nums[i]] = i;
        }
        return {};    
    }
};