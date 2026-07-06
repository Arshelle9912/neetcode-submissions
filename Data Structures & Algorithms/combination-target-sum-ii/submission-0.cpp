class Solution {
public:
    set<vector<int>> result;
    vector<int> path;
    void dfs(int start, int n, int remain, vector<int>& nums) {
        if (remain==0) {
            result.insert(path);
            return;
        }
        for (int i = start; i<n; i++) {
            if (nums[i]>remain) break;
            path.push_back(nums[i]);
            dfs(i+1, n, remain-nums[i], nums);
            path.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        int n = candidates.size();
        sort(candidates.begin(), candidates.end());
        dfs(0, n, target, candidates);
        vector<vector<int>> ans;
        for (vector<int> v : result) {
            ans.push_back(v);
        }
        return ans;
    }
};
