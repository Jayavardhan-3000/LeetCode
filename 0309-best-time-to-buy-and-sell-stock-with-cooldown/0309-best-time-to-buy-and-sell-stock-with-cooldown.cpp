class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buy = -prices[0], sell = 0, rest = 0;
        for(int i = 1; i < n; i++) {
            int prevbuy = buy, prevsell = sell, prevrest = rest;
            buy = max(prevbuy, prevrest - prices[i]);
            sell = prevbuy + prices[i];
            rest = max(prevrest, prevsell);
        }
        return max(sell, rest);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna