class Solution {
public:
    int jump(vector<int>& nums) {
        int n = nums.size();
        vector<int> dp(n, 1000000000);
        dp[0] = 0;
        for (int i = 0; i<n; i++) {
            int len = min(i+nums[i], n-1);
            // cout << len << "\n";
            for (int j = i+1; j<=len; j++) {
                dp[j] = min(dp[i]+1, dp[j]);
            }
        }
        return dp[n-1];
    }
};
