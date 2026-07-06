class Solution {
public:
    struct posdis {
        int dist;
        pair<int, int> pos;
    };
    struct cmp {
        bool operator() (const posdis& a, const posdis& b) const {
            return a.dist>b.dist;
        }
    };
    int minimumEffortPath(vector<vector<int>>& heights) {
        int n = heights.size();
        int m = heights[0].size();
        priority_queue<posdis, vector<posdis>, cmp> pq;
        posdis p = {0, {0, 0}}; 
        pq.push(p);
        vector<vector<int>> dist(n, vector<int>(m, INT_MAX));
        vector<vector<bool>> visited(n, vector<bool>(m));
        vector<pair<int, int>> directions = {{0, 1}, {1, 0}, {0, -1}, {-1, 0}};
        dist[0][0] = 0;
        while (!pq.empty()) {
            posdis top = pq.top();
            pq.pop();
            int d = top.dist;
            pair<int, int> pos = top.pos;
            visited[pos.first][pos.second] = true;
            for (auto p : directions) {
                int lNew = p.first+pos.first;
                int rNew = p.second+pos.second;
                if (lNew<0 || rNew<0 || lNew>=n || rNew>=m) continue;
                if (!visited[lNew][rNew]) {
                    dist[lNew][rNew] = min(dist[lNew][rNew], 
                    max(abs(heights[pos.first][pos.second]-heights[lNew][rNew]), 
                    dist[pos.first][pos.second]));
                    posdis temp = {dist[lNew][rNew], {lNew, rNew}};
                    pq.push(temp);
                }
            }
        }
        return dist[n-1][m-1];
    }
};