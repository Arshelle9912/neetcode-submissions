class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        priority_queue<vector<long long>, vector<vector<long long>>, greater<vector<long long>>> pq;
        long long n = tasks.size();
        for (long long i = 0; i<n; i++) {
            vector<long long> temp = {(long long) tasks[i][0], (long long) tasks[i][1]};
            temp.push_back(i);
            pq.push(temp);
        }
        priority_queue<vector<long long>, vector<vector<long long>>, greater<vector<long long>>> available;
        long long time = pq.top()[0];
        vector<int> ans;
        while (!available.empty() || !pq.empty()) {
            while (!pq.empty() && pq.top()[0]<=time) {
                auto p = pq.top();
                pq.pop();
                available.push({p[1], p[2], p[0]});
            }
            if (!available.empty()) {
                auto q = available.top();
                available.pop();
                ans.push_back((int) q[1]);
                time += q[0];
            }
            if (available.empty() && !pq.empty()) {
                time = max(pq.top()[0], time);
            }
        }
        return ans;
    }
};