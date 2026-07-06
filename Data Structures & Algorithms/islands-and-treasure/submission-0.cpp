class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int, int>> q;
        vector<vector<int>> visited(n, vector<int>(m));
        for (int i = 0; i<n; i++) {
            for (int j = 0; j<m; j++) {
                if (grid[i][j]==0) {
                    q.push({i, j});
                    visited[i][j] = true;
                }
            }
        }
        int numDist = 0;
        vector<int> dir1 = {1, -1, 0, 0};
        vector<int> dir2 = {0, 0, 1, -1};
        while (!q.empty()) {
            numDist++;
            int len = q.size();
            for (int i = 0; i<len; i++) {
                auto [ii, jj] = q.front();
                q.pop();
                for (int j = 0; j<4; j++) {
                    int ni = dir1[j]+ii;
                    int nj = dir2[j]+jj;
                    if (ni<0 || ni>=n || nj<0 || nj>=m) continue;
                    if (visited[ni][nj]) continue;
                    if (grid[ni][nj]==INT_MAX) {
                        grid[ni][nj] = numDist;
                        q.push({ni, nj});
                        visited[ni][nj] = true;
                    }
                }
            }
        }
    }
};
