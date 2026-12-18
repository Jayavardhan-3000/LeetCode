class Solution {
public:
    void dfs(int i,int j,vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        grid[i][j] = '0';
        int dx[] = {-1,0,1,0};
        int dy[] = {0,1,0,-1};
        for(int k = 0; k < 4; k++) {
            int x = i+dx[k];
            int y = j+dy[k];
            if(x>=0 && x<n && y>=0 && y<m && grid[x][y]=='1')
                dfs(x,y,grid);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int count = 0;
        for(int i = 0; i < n; i++)
            for(int j = 0; j < m; j++)
                if(grid[i][j]=='1') {
                    count++;
                    dfs(i,j,grid);
                }
        return count;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna