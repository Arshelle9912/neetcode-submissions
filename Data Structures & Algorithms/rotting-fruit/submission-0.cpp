class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool> (m));
        vector<vector<int>> mintime(n, vector<int> (m, INT_MAX));
        queue<pair<int, int>> q;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (grid[i][j] == 2) {
                    visited[i][j] = true;
                    q.push({i, j});
                    mintime[i][j] = 0;
                }
            }
        }
        while (!q.empty()) {
            pair<int, int> temp = q.front();
            q.pop();
            int i = temp.first;
            int j = temp.second;
            if (i>0 && !visited[i-1][j]) {
                visited[i-1][j]=true;
                mintime[i-1][j] = min(mintime[i-1][j], 1+mintime[i][j]);
                if (grid[i-1][j]==1) q.push({i-1, j});
            }
            if (j>0 && !visited[i][j-1]) {
                visited[i][j-1]=true;
                mintime[i][j-1] = min(mintime[i][j-1], 1+mintime[i][j]);
                if (grid[i][j-1]==1) q.push({i, j-1});
            }
            if (i<n-1 && !visited[i+1][j]) {
                visited[i+1][j]=true;
                mintime[i+1][j] = min(mintime[i+1][j], 1+mintime[i][j]);
                if (grid[i+1][j]==1) q.push({i+1, j});
            }
            if (j<m-1 && !visited[i][j+1]) {
                visited[i][j+1]=true;
                mintime[i][j+1] = min(mintime[i][j+1], 1+mintime[i][j]);
                if (grid[i][j+1]==1) q.push({i, j+1});
            }
        }
        int maxi = 0;
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (grid[i][j]==1) {
                    maxi = max(maxi, mintime[i][j]);
                }
            }
        }
        if (maxi==INT_MAX) {
            return -1;
        }
        return maxi;
    }
};
