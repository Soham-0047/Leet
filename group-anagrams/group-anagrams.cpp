// Group Anagrams | Medium
// https://leetcode.com/problems/group-anagrams/
// Solved: 2026-12-14
//
class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int n = strs.size();
        vector<vector<string>> ans;
        vector<bool> vis(n, false);

        for (int i = 0; i < n; i++) 
        {
            if(vis[i]) continue;
            vector<string>gr;
            string s1 = strs[i];
            sort(s1.begin(), s1.end());
            gr.push_back(strs[i]);
            vis[i] =true;

            for(int j=i+1;j<n;j++){

                if(vis[j]) continue;
                string s2 = strs[j];
                sort(s2.begin(),s2.end());
                if(s1 == s2){
                 gr.push_back(strs[j]);
                vis[j] = true;
                }
            }

            ans.push_back(gr);
        }

        return ans;
    }
};