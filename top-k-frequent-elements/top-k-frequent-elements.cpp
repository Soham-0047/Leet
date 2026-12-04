// Top K Frequent Elements | Medium
// https://leetcode.com/problems/top-k-frequent-elements/
// Solved: 2026-12-04
//
class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        int n = nums.size();
        vector<int> tmp;
        unordered_map<int, int> mp;
        // create a max heap
        priority_queue<pair<int, int>> pq;

        for (int i = 0; i < n; i++) {
            mp[nums[i]]++;
        }
        for (auto it : mp) {
            // if(it.second >= k){
            //     tmp.push_back(it.first);
            // }
            pq.push({it.second, it.first});
        }

        while (k--) {
            tmp.push_back(pq.top().second);
            pq.pop();
        }

        return tmp;
    }
};