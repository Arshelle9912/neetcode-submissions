class Solution {
public:
    int findTargetSumWays(vector<int>& nums, int target) {
        int totalsum = 0;
        for (int i : nums) {
            totalsum+=i;
        }
        if (target > totalsum || target < -totalsum) return 0;
        int off = totalsum;  
        int n = nums.size();
        vector<vector<int>> dp(n+1, vector<int> (2*totalsum+1));
        dp[0][off] = 1;
        for (int i = 1; i<=n; i++) {
            int x = nums[i-1]; 
            for (int j = -totalsum; j<=totalsum; j++) {
                int ways = dp[i-1][j + off];
                if (!ways) continue;     
                dp[i][j + x + off] += ways;                  
                dp[i][j - x + off] += ways;
            }
        }
        return dp[n][target+off];
    }
};