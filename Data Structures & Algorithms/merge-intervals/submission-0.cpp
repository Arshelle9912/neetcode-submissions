class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        priority_queue<vector<int>, vector<vector<int>>, greater<vector<int>>> pq;
        for (vector<int> v : intervals) {
            pq.push(v);
        }
        vector<vector<int>> ans;
        vector<int> temp = pq.top();
        while (!pq.empty()) {
            if (temp[1]>=pq.top()[0]) {
                temp[1]= max(temp[1], pq.top()[1]);
                pq.pop();
            } else {
                ans.push_back(temp);
                temp = pq.top();
            }
        }
        ans.push_back(temp);
        return ans;
    }
};