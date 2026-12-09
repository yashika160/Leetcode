class Solution {
public:
    int path(vector<vector<int>> &matrix, int i, int j, vector<vector<int>> &dp) {
        if(i < 0 || j < 0 || j >= matrix.size()) {
            return INT_MAX;
        }
        if(i == 0) {
            return matrix[i][j];
        }
        if(dp[i][j]!=INT_MAX) {
            return dp[i][j];
        }
        int up = path(matrix, i - 1, j, dp);
        int left=path(matrix, i - 1, j - 1, dp);
        int right=path(matrix, i - 1, j + 1, dp);
        dp[i][j]= matrix[i][j] + min(up, min(left, right));
        return dp[i][j];
    }
    int minFallingPathSum(vector<vector<int>>& matrix) {
        int n = matrix.size();
        vector<vector<int>> dp(n, vector<int>(n, INT_MAX));
        int ans = INT_MAX;
        for(int j = 0; j < n; j++) {
            ans = min(ans, path(matrix, n-1, j, dp));
        }
        return ans;
    }
};