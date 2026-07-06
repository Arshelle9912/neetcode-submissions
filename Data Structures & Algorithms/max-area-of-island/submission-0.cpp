class Solution {
public:
    int dfs(vector<vector<bool>> &visited, vector<vector<int>> &grid, int i, int j) {
        visited[i][j] = true;
        int n = grid.size();
        int m = grid[0].size();
        int ans = 1;
        if (i>0 && !visited[i-1][j] && grid[i-1][j]==1) {
            ans += dfs(visited, grid, i-1, j);
        }
        if (i+1<n && !visited[i+1][j] && grid[i+1][j]==1) {
            ans += dfs(visited, grid, i+1, j);
        }
        if (j+1<m && !visited[i][j-1] && grid[i][j-1]==1) {
            ans += dfs(visited, grid, i, j-1);
        }
        if (j+1<m && !visited[i][j+1] && grid[i][j+1]==1) {
            ans += dfs(visited, grid, i, j+1);
        }
        return ans;
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m));
        int ans = 0;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (!visited[i][j] && grid[i][j]==1) {
                    ans = max(ans, dfs(visited, grid, i, j));
                }
            }
        } 
        return ans;
    }
};
