class Solution {
public:
    int solve(vector<int> &prices, vector<vector<int>> &dp, int index, int canBuy){
        if(index >= prices.size()) {
            return 0;
        }
        if(dp[index][canBuy] != -1) {
            return dp[index][canBuy];
        }
        int profit = 0;
        if(canBuy) {
            int buy = -prices[index] + solve(prices, dp, index + 1, 0);
            int skip = solve(prices, dp, index + 1, 1);
            profit = max(buy, skip);
        }
        else {
            int sell = prices[index] + solve(prices, dp, index+1, 1);
            int skip = solve(prices, dp, index + 1, 0);
            profit = max(sell, skip);
        }
        dp[index][canBuy] = profit;
        return dp[index][canBuy];
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return solve(prices, dp, 0, 1);
    }
};