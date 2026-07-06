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
    vector<bool> checkIfPrerequisite(int numCourses, vector<vector<int>>& prerequisites, vector<vector<int>>& queries) {
        vector<bool> ans;
        vector<vector<int>> adj(numCourses);
        for (vector<int> v : prerequisites) {
            adj[v[1]].push_back(v[0]);
        }
        for (vector<int> v : queries) {
            vector<bool> visited(numCourses);
            dfs(visited, adj, v[1], -1);
            ans.push_back(visited[v[0]]);
        }
        return ans;
    }
};