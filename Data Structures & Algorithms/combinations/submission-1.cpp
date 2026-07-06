class Solution {
public:
    void dfs(int n, int k, int start, vector<vector<int>>& result, vector<int>& path) {
        if (path.size()==k) {
            result.push_back(path);
            return;
        }
        int need = k - path.size();
        for (int i = start; i<=n-need+1; i++) {
            path.push_back(i);
            dfs(n, k, i+1, result, path);
            path.pop_back();
        }
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> result;
        vector<int> path;
        dfs(n, k, 1, result, path);
        return result;
    }
};