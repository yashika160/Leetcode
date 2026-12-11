class Solution {
public:
    int solve(int i, int M, vector<int>& piles, vector<vector<int>>& dp) {
        int n = piles.size();

        if (i >= n) return 0;

        if (2 * M >= n - i) {
            int sum = 0;
            for (int j = i; j < n; j++) {
                sum += piles[j];
            }
            return sum;
        }

        if (dp[i][M] != -1) return dp[i][M];

        int total = 0;
        for (int j = i; j < n; j++) {
            total += piles[j];
        }

        int ans = 0;

        for (int X = 1; X <= 2 * M; X++) {
            ans = max(ans, total - solve(i + X, max(M, X), piles, dp));
        }

        return dp[i][M] = ans;
    }

    int stoneGameII(vector<int>& piles) {
        int n = piles.size();

        vector<vector<int>> dp(n, vector<int>(n + 1, -1));

        return solve(0, 1, piles, dp);
    }
};