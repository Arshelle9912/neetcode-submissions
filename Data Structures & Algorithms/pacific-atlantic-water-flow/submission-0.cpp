class Solution {
public:
    void dfs(vector<vector<bool>> &visited, vector<vector<int>>& heights, int i, int j) {
        int n = heights.size();
        int m = heights[0].size();
        visited[i][j] = true;
        if (i>0 && heights[i-1][j]>=heights[i][j] && !visited[i-1][j]) {
            dfs(visited, heights, i-1, j);
        }
        if (j>0 && heights[i][j-1]>=heights[i][j] && !visited[i][j-1]) {
            dfs(visited, heights, i, j-1);
        }
        if (i<n-1 && heights[i+1][j]>=heights[i][j] && !visited[i+1][j]) {
            dfs(visited, heights, i+1, j);
        }
        if (j<m-1 && heights[i][j+1]>=heights[i][j] && !visited[i][j+1]) {
            dfs(visited, heights, i, j+1);
        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        vector<vector<bool>> pacific(n, vector<bool> (m));
        vector<vector<bool>> atlantic(n, vector<bool> (m));
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (j==m-1 || i==n-1) {
                    if (!atlantic[i][j]) {
                        dfs(atlantic, heights, i, j);
                    }
                }
                if (i==0 || j==0) {
                    if (!pacific[i][j]) {
                        dfs(pacific, heights, i, j);
                    }
                }
            }
        }
        vector<vector<int>> ans;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (pacific[i][j] && atlantic[i][j]) {
                    ans.push_back({i, j});
                }
            }
        }
        return ans;
    }
};
