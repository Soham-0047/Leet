// Best Time to Buy and Sell Stock | Easy
// https://leetcode.com/problems/best-time-to-buy-and-sell-stock/
// Solved: 2026-12-15
//
class Solution {
public:
    int maxProfit(vector<int>& v) {
    int n = v.size();
    int maxp = 0;
    int minp = INT_MAX;
    for(int i=0;i<n;i++){
        minp = min(minp, v[i]);
        maxp = max(maxp, v[i] - minp);
    }
    // for(int i=0;i<n;i++){
    //     int curr = v[i];
    //     for(int j=i+1;j<n;j++){
    //         if(v[i] > v[j]) continue;
    //         maxp = max(maxp, v[j]-v[i]);
    //     }
    // }

    return maxp;
    }
};