class Solution {
public:
    int sol(vector<int>& prices, int i, int canBuy,
            vector<vector<int>>& dp) {

        if (i == prices.size())
            return 0;

        if (dp[i][canBuy] != -1)
            return dp[i][canBuy];

        int skip = sol(prices, i + 1, canBuy, dp);

        if (canBuy) {
            int buy = -prices[i] + sol(prices, i + 1, 0, dp);

            return dp[i][canBuy] = max(buy, skip);
        }
        else {
            int sell = prices[i] + sol(prices, i + 1, 1, dp);

            return dp[i][canBuy] = max(sell, skip);
        }
    }

    int maxProfit(vector<int>& prices) {

        int n = prices.size();

        vector<vector<int>> dp(n, vector<int>(2, -1));

        return sol(prices, 0, 1, dp);
    }
};