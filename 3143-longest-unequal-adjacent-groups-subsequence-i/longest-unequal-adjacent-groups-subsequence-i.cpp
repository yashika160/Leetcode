class Solution {
public:
    vector<string> getLongestSubsequence(vector<string>& words, vector<int>& groups) {
        int n = words.size();
        vector<int> dp(n, 1);
        vector<int> parent(n, -1);
        int best = 0;
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < i; j++) {
                if(groups[i] != groups[j] && dp[j] + 1 > dp[i]) {
                    dp[i] = dp[j] + 1;
                    parent[i] = j;
                }
            }
            if(dp[i] > dp[best]) {
                best = i;
            }
        }
        vector<string> ans;
        while(best != -1) {
            ans.push_back(words[best]);
            best = parent[best];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};