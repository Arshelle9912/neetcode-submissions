class Solution {
public:
    void dfs(int n, int remain, int start, vector<int>& nums, vector<vector<int>>& res, vector<int>& path) {
        if (remain==0) {
            res.push_back(path);
            return;
        }
        for (int i = start; i<n; i++) {
            if (nums[i]>remain) break;
            path.push_back(nums[i]);
            dfs(n, remain-nums[i], i, nums, res, path);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> path;
        dfs(n, target, 0, nums, res, path);
        return res;
    }
};
