class Solution {
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        set<vector<int>> se;
        vector<vector<int>> result;
        for (int i = 0; i<(1<<n); i++) {
            vector<int> sub;
            for (int j = 0; j<n; j++) {
                if (i&(1<<j)) {
                    sub.push_back(nums[j]);
                }
            }
            if (se.find(sub)==se.end()) {
                se.insert(sub);
                result.push_back(sub);
            }
        }
        return result;
    }
};
