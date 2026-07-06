class Solution {
public:
    int minimizeMax(vector<int>& nums, int p) {
        int n = nums.size();
        sort(nums.begin(), nums.end());
        vector<int> dp(p+1, INT_MAX);
        vector<int> dp1(p+1, INT_MAX);
        vector<int> dp2(p+1, INT_MAX);
        dp[0] = dp1[0] = dp2[0] = 0;
        for (int i = n-2; i>=0; i--) {
            for (int pairs = 1; pairs<=p; pairs++) {
                int take = max(nums[i+1]-nums[i], dp2[pairs-1]);
                int skip = dp1[pairs];
                dp[pairs] = min(take, skip);
            }
            dp2 = dp1;
            dp1 = dp;
            fill(dp.begin(), dp.end(), INT_MAX);
            dp[0] = 0;
        }
        return dp1[p];
    }
};