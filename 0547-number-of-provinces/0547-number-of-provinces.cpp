class Solution {
public:
    void dfs(int node,vector<vector<int>>& adj,vector<int>& vis) {
        vis[node] = 1;
        for(int i=0; i<adj.size(); i++)
            if(adj[node][i] && !vis[i])  dfs(i,adj,vis);
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        vector<int> vis(n,0);
        int count = 0;
        for(int i=0; i<n; i++)
            if(!vis[i]) {
                count++;
                dfs(i,isConnected,vis);
            }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna