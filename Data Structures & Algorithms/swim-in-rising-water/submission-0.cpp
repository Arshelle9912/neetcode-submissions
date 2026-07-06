class Solution {
public:
    int swimInWater(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int INF = 1e9;
        vector<vector<int>> dist(n, vector<int> (m, INF));
        dist[0][0] = grid[0][0];
        priority_queue<tuple<int, int, int>, vector<tuple<int, int, int>>, greater<tuple<int, int, int>>> pq;
        pq.push({grid[0][0], 0, 0});
        vector<int> dir1 = {1, 0, -1, 0};
        vector<int> dir2 = {0, 1, 0, -1};
        while (!pq.empty()) {
            auto [d, i, j] = pq.top();
            pq.pop();
            for (int t = 0; t<4; t++) {
                int ni = i + dir1[t];
                int nj = j + dir2[t];
                if (ni<0 || ni>=n || nj<0 || nj>=m) continue;
                if (max(d, grid[ni][nj])>=dist[ni][nj]) continue;
                else {
                    dist[ni][nj] = max(d, grid[ni][nj]);
                    pq.push({dist[ni][nj], ni, nj});
                }
            }
        }
        return dist[n-1][m-1];
    }
};