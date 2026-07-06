class Solution {
public:
    bool dfs(vector<vector<int>>& adj, unordered_set<int>& visited, int curr, int parent) {
        if (visited.count(curr)) {
            return false;
        }
        visited.insert(curr);
        for (int i : adj[curr]) {
            if (i==parent) continue;
            if (!dfs(adj, visited, i, curr)) return false;;
        }
        return true;
    }
    bool validTree(int n, vector<vector<int>>& edges) {
        if (edges.size()>n-1) return false;
        vector<vector<int>> adj(n);
        for (int i = 0; i<edges.size(); i++) {
            adj[edges[i][0]].emplace_back(edges[i][1]);
            adj[edges[i][1]].emplace_back(edges[i][0]);
        }
        unordered_set<int> visited;
        if (!dfs(adj, visited, 0, -1)) {
            return false;
        }
        return visited.size() == n;
    }
};
