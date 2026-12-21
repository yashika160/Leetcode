class Solution {
public:
    long long Points(vector<vector<int>> &questions, vector<long long> &dp, int index) {
        if(index >= questions.size()) return 0;
        if(dp[index] != -1) return dp[index];
        long long skip = Points(questions, dp, index + 1);
        long long take = (long long)questions[index][0] + Points(questions, dp, index + questions[index][1] + 1);
        dp[index] = max(skip, take);
        return dp[index];
    }
    long long mostPoints(vector<vector<int>>& questions) {
        int n = questions.size();
        vector<long long> dp(n, -1);
        return Points(questions, dp, 0);
    }
};