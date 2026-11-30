class Solution {
public:
    int longestStrChain(vector<string>& words) {
        int n = words.size();
        sort(words.begin(), words.end(), [](string& a, string& b){return a.size()< b.size();});
        vector<int> dp(n,1); //base case: Every element carries a length of 1 of it's own
        int maxi = 1;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < i; j++){
                if(words[i].size() == words[j].size()+1){
                int x = 0, y = 0;
                while(x < words[j].size() && y < words[i].size()){
                    if(words[j][x] == words[i][y]){
                        x++;
                        y++;
                    }
                    else y++;
                }
                if(x == words[j].size()) dp[i] = max(dp[i], dp[j]+1);
                }
            }
            maxi = max(maxi, dp[i]); // just alternate to *max_element we have been doing
        }
        return maxi;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna