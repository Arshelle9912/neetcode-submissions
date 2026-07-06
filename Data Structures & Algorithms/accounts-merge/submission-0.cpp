class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        map<string, vector<int>> mp;
        for (int i = 0; i<n; i++) {
            int m = accounts[i].size();
            for (int j = 1; j<m; j++) {
                mp[accounts[i][j]].push_back(i);
            }
        }
        vector<int> parent(n), rank(n);
        for (int i = 0; i < n; i++) parent[i] = i;
        auto find = [&] (int x, auto&& find) -> int {
            if (parent[x]==x) return x;
            return parent[x] = find(parent[x], find);
        };
        auto unite = [&] (int a, int b) -> void {
            int ra = find(a, find);
            int rb = find(b, find);
            if (ra==rb) return;
            if (rank[ra]<rank[rb]) swap(ra, rb);
            parent[rb] = ra;
            if (rank[ra]==rank[rb]) rank[ra]++;
        };

        for (auto &k : mp) {
            auto &ids = k.second;
            for (int i = 1; i<ids.size(); i++) {
                unite(ids[0], ids[i]);
            }
        }
        unordered_map<int, vector<string>> rootToEmails;
        for (auto &k : mp) {
            const string &email = k.first;
            int root = find(k.second[0], find);
            rootToEmails[root].push_back(email);
        }
        vector<vector<string>> ans;
        for (auto &k : rootToEmails) {
            int root = k.first;
            auto &emails = k.second;
            sort(emails.begin(), emails.end());
            vector<string> merged;
            merged.push_back(accounts[root][0]);
            merged.insert(merged.end(), emails.begin(), emails.end());
            ans.push_back(merged);
        }
        return ans;
    }
};