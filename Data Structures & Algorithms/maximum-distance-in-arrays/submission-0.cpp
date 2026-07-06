class Solution {
public:
    int maxDistance(vector<vector<int>>& arrays) {
        int n = arrays.size();
        pair<int, int> m1 = {arrays[0][arrays[0].size()-1], 0};
        pair<int, int> m2 = {arrays[1][arrays[1].size()-1], 1};
        pair<int, int> s1 = {arrays[0][0], 0};
        pair<int, int> s2 = {arrays[1][0], 1};
        if (m2.first > m1.first) swap(m1, m2);
        if (s2.first < s1.first) swap(s1, s2);
        for (int i = 2; i<n; i++) {
            if (arrays[i][arrays[i].size()-1]>m1.first) {
                m2 = m1;
                m1 = {arrays[i][arrays[i].size()-1], i};
            } else if (arrays[i][arrays[i].size()-1]>m2.first) {
                m2 = {arrays[i][arrays[i].size()-1], i};
            }
            if (arrays[i][0]<s1.first) {
                s2 = s1;
                s1 = {arrays[i][0], i};
            } else if (arrays[i][0]<s2.first) {
                s2 = {arrays[i][0], i};
            }
        }
        if (s1.second!=m1.second) {
            return m1.first-s1.first;
        } else {
            return max(m1.first-s2.first, m2.first-s1.first);
        }
    }
};