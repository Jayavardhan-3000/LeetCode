class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();
        vector<int> prev(n, 0), curr(n, 0);
        for(int t = 1; t <= k; t++) {
            int best = prev[0] -prices[0];
            for(int i = 1; i < n; i++) {
                curr[i] = max(curr[i-1], prices[i] + best);
                best = max(best, prev[i] - prices[i]);
            }
            prev = curr;
        }
        return prev[n-1];
    }
};
/*class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
       int n = prices.size();
        vector<vector<int>> dp(k + 1, vector<int>(n, 0));
        for(int t = 1; t <= k; t++) {
            int best = dp[t - 1][0] - prices[0];
            for(int i = 1; i < n; i++) {
                dp[t][i] = max(dp[t][i - 1], prices[i] + best);
                best = max(best, dp[t - 1][i] - prices[i]);
            }
        }
        return dp[k][n - 1]; 
    }
};
*/

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna