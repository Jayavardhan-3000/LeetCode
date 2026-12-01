class Solution {
public:
    int minInsertions(string s) {
    int n = s.size();
    vector<int> curr(n,1);
    vector<int> prev(n,1);
        for(int i = n-2; i >= 0; i--){
            for(int j = i+1; j < n; j++){
                if(s[i] == s[j]){
                    if(j == i+1)//for a sub aa, it would  be doing 2 + the prev value of the first a, getting us 3
                        curr[j] = 2;
                    else
                        curr[j] = 2 + prev[j-1]; //for a subseq bab,j at last b and i at start b, we need to the palindrome count for the element before the last i.e; a which is 1 apparently
                }
                else{
                    curr[j] = max(prev[j], curr[j-1]);//Have to make  a choice,
                    //1. consider the best possible value obtained from excluding left for ex: bab -> ab
                    //2. consider the best possible value obtained currently  " " " " ex: bab -> ba
                }
            }
            prev = curr;
        }
        return n - prev[n-1];        
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna