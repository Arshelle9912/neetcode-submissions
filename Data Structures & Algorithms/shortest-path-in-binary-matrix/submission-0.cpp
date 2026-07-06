class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        if (grid[0][0]==1) return -1;
        vector<vector<int>> shortest(n, vector<int> (m, 1000000000));
        shortest[0][0] = 1;
        vector<pair<int, int>> directions = {{0, 1}, {0, -1}, {1, 0}, {-1, 0}, {1, 1}, {-1, -1}, {1, -1}, {-1, 1}};
        queue<pair<int, int>> q;
        q.push({0, 0});
        vector<vector<bool>> visited(n, vector<bool> (m));
        visited[0][0] = true;
        while (!q.empty()) {
            pair<int, int> front = q.front();
            q.pop();
            int i = front.first;
            int j = front.second;
            for (int k = 0; k<8; k++) {
                int currI = i+directions[k].first;
                int currJ = j+directions[k].second;
                if (currI<n && currI>=0 && currJ<m && currJ>=0) {
                    if (!visited[currI][currJ] && grid[currI][currJ]!=1) {
                        q.push({currI, currJ});
                        visited[currI][currJ] = true;
                        shortest[currI][currJ] = min(shortest[currI][currJ], 1+shortest[i][j]);
                    }
                }
            }
        }
        if (!visited[n-1][n-1]) return -1;
        return shortest[n-1][n-1];
    }
};