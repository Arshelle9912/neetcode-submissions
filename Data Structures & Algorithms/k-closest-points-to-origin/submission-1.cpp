class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        int n = points.size();
        priority_queue<pair<long long, vector<int>>, vector<pair<long long, 
        vector<int>>>, greater<pair<long long, vector<int>>>> pq;
        for (int i = 0; i<n; i++) {
            pq.push({(points[i][0]*points[i][0] + points[i][1]*points[i][1]), points[i]});
        }
        vector<vector<int>> ans;
        for (int i = 0; i<k; i++) {
            auto p = pq.top();
            pq.pop();
            ans.push_back(p.second);
        }
        return ans;
    }
};
