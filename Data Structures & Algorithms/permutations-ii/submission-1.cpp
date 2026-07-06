class Solution {
public:
    vector<vector<int>> permuteUnique(vector<int>& nums) {
        set<vector<int>> se;
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        result.push_back(nums);
        se.insert(nums);
        while (next_permutation(nums.begin(), nums.end())) {
            if (se.find(nums)==se.end()) {
                se.insert(nums);
                result.push_back(nums);
            }
        }
        return result;
    }
};