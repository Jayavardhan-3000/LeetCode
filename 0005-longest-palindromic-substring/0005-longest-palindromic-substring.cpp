class Solution {
public:
    string longestPalindrome(string s) {
        int n=s.size();
        vector<vector<bool>> dp(n,vector<bool>(n,false));
        int start=0,len=1;
        for(int i = n-1; i >= 0; i--){
            for(int j = i; j < n; j++){
                if(i==j) dp[i][j]=true;
                else if(s[i]==s[j]){
                    if(j-i==1) dp[i][j]=true;
                    else dp[i][j]=dp[i+1][j-1];
                }
                if(dp[i][j] && j-i+1>len){
                    start=i;
                    len=j-i+1;
                }
            }
        }
        return s.substr(start,len);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna