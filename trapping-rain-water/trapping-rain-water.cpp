// Trapping Rain Water | Hard
// https://leetcode.com/problems/trapping-rain-water/
// Solved: 2026-12-19
//
class Solution {
public:
    int trap(vector<int>& height) {
        // primary way 
        //tallest building in the left
        int n = height.size();
        int tq =0;

        for(int i=0;i<n;i++){
            int lmin = 0;
            int rmax = 0;
            for(int j=0;j<=i;j++){
                lmin = max(lmin, height[j]);
            }
            for(int k = i;k<n;k++){
                rmax = max(rmax,height[k]);
            }
            int curr = min(lmin,rmax) - height[i];
            tq += curr;
        }
        return tq;
    }
};