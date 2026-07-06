class Solution {
public:
    void dfs(vector<bool>& visited, vector<vector<int>>& adj, int curr, int parent) {
        if (visited[curr]) return;
        visited[curr] = true;
        for (int i : adj[curr]) {
            if (i!=parent) {
                dfs(visited, adj, i, curr);
            }
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n);
        for (vector<int> v : edges) {
            adj[v[0]].push_back(v[1]);
            adj[v[1]].push_back(v[0]);
        }
        vector<bool> visited(n);
        int ans = 0;
        for (int i = 0; i<n; i++) {
            if(!visited[i]) {
                ans++;
                dfs(visited, adj, i, -1);
            }
        }
        return ans;
    }
};
