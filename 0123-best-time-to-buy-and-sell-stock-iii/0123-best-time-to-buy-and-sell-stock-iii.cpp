class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int> dp(n, 0);
        int mini = prices[0];
        for(int i = 1; i < n; i++){
            mini = min(mini, prices[i]);
            dp[i] = max(dp[i-1], prices[i] - mini);
        }
        int maxi = prices[n-1];
        for(int i = n-2; i >= 0; i--){
            maxi = max(maxi, prices[i]);
            dp[i] += maxi - prices[i];
        }
        return *max_element(dp.begin(), dp.end());
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna