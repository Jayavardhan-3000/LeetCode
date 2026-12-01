class Solution {
public:
    int minDistance(string s1, string s2) {
        if (s1.size() < s2.size())
        swap(s1, s2);
        int n = s1.size();
        int m = s2.size();
        vector<int> prev(m + 1, 0);
        vector<int> curr(m + 1, 0);
        for(int i = 1; i <= n; i++){
            for(int j = 1; j <= m; j++){
                if (s1[i - 1] == s2[j - 1]) {
                curr[j] = 1 + prev[j - 1];
            }
            else {
                curr[j] = max(prev[j], curr[j - 1]);
            }}
            prev = curr;
        }
        return n + m - 2*prev[m];        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna