class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
         if(strs.empty())return "";
        sort(strs.begin(),strs.end());
        int ind = 0;
        while(ind < strs[0].size()){
            for(int i = 1; i < strs.size(); i++){
                if(ind >= strs[i].size() || strs[0][ind] != strs[i][ind])
                    return strs[0].substr(0,ind);
            }
            ind++;
        }
        return strs[0];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna