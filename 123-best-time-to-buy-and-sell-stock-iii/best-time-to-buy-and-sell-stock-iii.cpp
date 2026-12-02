class Solution {
public:
    int solve(vector<int> &prices, vector<vector<vector<int>>> &dp, int index, int canBuy, int transactions) {
        if(index >= prices.size()) {
            return 0;
        }
        if(transactions == 2) {     
            return 0;
        }
        if(dp[index][canBuy][transactions] != -1) {
            return dp[index][canBuy][transactions];
        }
        int profit = 0;
        if(canBuy) {
            int buy = -prices[index] + solve(prices, dp, index + 1, 0, transactions);   // canBuy=0, because before selling we cannot buy the stock again 
            int skip = solve(prices, dp, index + 1, 1, transactions);
            profit = max(buy, skip);
        }
        else {
            int sell = prices[index] + solve(prices, dp, index + 1, 1, transactions + 1);   // canBuy=1, because after selling we can buy the stock
            int skip = solve(prices, dp, index + 1, 0, transactions);
            profit = max(sell, skip);
        }
        dp[index][canBuy][transactions] = profit;
        return dp[index][canBuy][transactions];
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<vector<int>>> dp(n, vector<vector<int>>(2, vector<int>(2,-1)));
        int transactions = 0;   // No. of transactions performed
        int canBuy = 1;         // Whether we can buy the stock or not
        return solve(prices, dp, 0, canBuy, transactions);
    }
};