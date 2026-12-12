class Solution {
public:
    int longestSubsequence(vector<int>& arr, int difference) {
        unordered_map<int, int> dp;
        int ans = 0;
        for(int x : arr) {
            dp[x] = dp[x - difference] + 1;
            ans = max(ans, dp[x]);
        }
        return ans;
    }
};

// 0(n^2) : if(arr[i]-arr[j] == diff)
// we used hashmap because arr.length <= 10^5, 0(n^2) would go upto 10^10