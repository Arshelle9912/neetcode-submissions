class Solution {
public:
    bool carPooling(vector<vector<int>>& trips, int capacity) {
        vector<int> diff(1002);
        for (vector<int> v : trips) {
            diff[v[1]]+=v[0];
            diff[v[2]]-=v[0];
        }
        vector<int> pref(1002);
        pref[0] = diff[0];
        int maxi = 0;
        for (int i = 1; i<1002; i++) {
            pref[i] = pref[i-1]+diff[i];
            maxi = max(maxi, pref[i]);
        }
        return maxi<=capacity;
    }
};