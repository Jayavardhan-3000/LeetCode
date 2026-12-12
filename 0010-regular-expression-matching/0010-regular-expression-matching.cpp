class Solution {
public:
    bool isMatch(string s, string p) {
        int m = s.size();
        int n = p.size();
        vector<int> prev(n+1,false);
        vector<int> curr(n+1,false);
        prev[0] = curr[0] = true;
        for(int i = 2; i <= n; i++)
        if(p[i-1] == '*')prev[i] = prev[i-2];
        for(int i = 1; i <= m; i++){
            curr.assign(n+1,false);
            for(int j = 1; j <= n; j++){
                if(s[i-1] == p[j-1] || p[j-1] == '.')
                curr[j] = prev[j-1];
                else if(p[j-1] == '*'){
                    curr[j] = curr[j-2];
                    if(s[i-1] == p[j-2] || p[j-2] == '.')
                    curr[j] = curr[j] || prev[j];
                }
            }
            prev = curr;
        }
        return curr[n];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna