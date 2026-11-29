class Solution {
public:
    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(), nums.end()); //It's a subset problem, no order needed and we might lose visibility with elements if we in order
        /*[2, 6, 3]
        Adjacent elements are divisible:
        - 6 is divisible by 2.
        - 6 is divisible by 3.
        But 2 and 3 aren't divisible by each other, so this is not a valid divisible subset under the problem's pairwise definition.*/
        vector<int> prev(n,-1);
        vector<int> curr(n,1);
        int maxi = 1;
        int lastIndex = 0;
        for(int i = 0; i < n; i++){
            for(int j = 0; j < i; j++){
                if(!(nums[i]%nums[j]) && curr[j]+1 > curr[i]){//essentially max(dp[i], 1+dp[j])
                    curr[i] = 1+curr[j];
                    prev[i] = j;
                }
            }
                if (curr[i] > maxi) {
                maxi = curr[i];
                lastIndex = i;
            }
        }
        vector<int> ans;
        while (lastIndex != -1) {
            ans.push_back(nums[lastIndex]);
            lastIndex = prev[lastIndex];
        }
        reverse(ans.begin(), ans.end());
        return ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna