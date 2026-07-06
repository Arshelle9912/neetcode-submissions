class Solution {
public:
    vector<double> calcEquation(vector<vector<string>>& equations, vector<double>& values, vector<vector<string>>& queries) {
        int n = equations.size();
        map<string, vector<pair<string, double>>> mp;
        vector<double> ans;
        for (int i = 0; i<n; i++) {
            vector<string> v = equations[i];
            mp[v[0]].push_back({v[1], values[i]});
            mp[v[1]].push_back({v[0], 1/values[i]});
        }
        for (vector<string> v : queries) {
            if (mp.find(v[0])==mp.end() || mp.find(v[1])==mp.end()) {
                ans.push_back(-1);
                continue;
            }
            set<string> visited;
            queue<pair<string, double>> q;
            q.push({v[0], 1});
            bool found = false;
            while (!q.empty()) {
                pair<string, double> p = q.front();
                string s = p.first;
                double prod = p.second;
                q.pop();
                if (s==v[1]) {
                    ans.push_back(prod);
                    found = true;
                    break;
                }
                if (visited.count(s)) continue;
                visited.insert(s);
                for (auto pa : mp[s]) {
                    q.push({pa.first, prod*pa.second});
                }
            }
            if (!found) ans.push_back(-1);
        }
        return ans;
    }
};