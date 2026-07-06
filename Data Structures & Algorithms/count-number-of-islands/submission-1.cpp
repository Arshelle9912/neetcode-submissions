class Solution {
public:
    void dfs(vector<vector<bool>> &visited, vector<vector<char>> &grid, int i, int j) {
        int n = grid.size();
        int m = grid[0].size();
        visited[i][j] = true;
        if (i>0 && grid[i-1][j]=='1' && !visited[i-1][j]) {
            visited[i-1][j] = true;
            dfs(visited, grid, i-1, j);
        }
        if (j>0 && grid[i][j-1]=='1' && !visited[i][j-1]) {
            visited[i][j-1] = true;
            dfs(visited, grid, i, j-1);
        }
        if (i<n-1 && grid[i+1][j]=='1' && !visited[i+1][j]) {
            visited[i+1][j] = true;
            dfs(visited, grid, i+1, j);
        }
        if (j<m-1 && grid[i][j+1]=='1' && !visited[i][j+1]) {
            visited[i][j+1] = true;
            dfs(visited, grid, i, j+1);
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int ans = 0;
        vector<vector<bool>> visited(n, vector<bool> (m));
        for (int i = 0; i<n; i++) {
            for(int j = 0; j<m; j++) {
                if (grid[i][j]=='1' && !visited[i][j]) {
                    ans++;
                    dfs(visited, grid, i, j);
                }
            }
        }
        return ans;
    }
};
