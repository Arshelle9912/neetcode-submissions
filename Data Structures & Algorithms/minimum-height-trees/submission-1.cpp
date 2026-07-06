class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        vector<int> indegree(n);
        if (edges.empty() && n==1) return {0};
        for (vector<int> e : edges) {
            indegree[e[0]]++;
            indegree[e[1]]++;
            adj[e[0]].push_back(e[1]);
            adj[e[1]].push_back(e[0]);
        }
        queue<int> q;
        for (int i = 0; i<n; i++) {
            if (indegree[i]==1) {
                q.push(i);
            }
        }
        vector<int> lastLevel;
        while (!q.empty()) {
            int size = q.size();
            lastLevel.clear();
            for (int i = 0; i<size; i++) {
                int front = q.front();
                lastLevel.push_back(front);
                q.pop();
                for (int i : adj[front]) {
                    indegree[i]--;
                    if (indegree[i]==1) {
                        q.push(i);
                    }
                }
            }
        }
        return lastLevel;
    }
};