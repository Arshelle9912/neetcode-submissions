class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        int n = tasks.size();
        for (int i = 0; i<n; i++) {
            vector<int> temp = tasks[i];
            temp.push_back(i);
            pq.push(temp);
        }
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> available;
        int time = pq.top()[0];
        vector<int> ans;
        while (!available.empty() || !pq.empty()) {
            while (!pq.empty() && pq.top()[0]<=time) {
                auto p = pq.top();
                pq.pop();
                available.push({p[1], p[0], p[2]});
            }
            auto q = available.top();
            available.pop();
            ans.push_back(q[2]);
            time += q[0];
            if (available.empty() && !pq.empty()) {
                time = max(pq.top()[0], time);
            }
        }
        return ans;
    }
};