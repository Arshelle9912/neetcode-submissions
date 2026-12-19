class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int ans = heights[0];
        stack<pair<int, int>> st;
        vector<int> leftind(n, -1);
        vector<int> rightind(n, n);
        for (int i = 0; i<n; i++) {
            while (!st.empty() && st.top().first>heights[i]) {
                rightind[st.top().second] = i;
                st.pop();
            }
            st.push({heights[i], i});
        }
        while (!st.empty()) st.pop();
        for (int i = n-1; i>=0; i--) {
            while (!st.empty() && st.top().first>heights[i]) {
                leftind[st.top().second] = i;
                st.pop();
            }
            st.push({heights[i], i});
        }
        for (int i = 0; i<n; i++) {
            ans = max(ans, (rightind[i]-leftind[i]-1)*heights[i]);
        }
        return ans;
    }
};