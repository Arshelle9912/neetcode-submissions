class Solution {
public:
    int numWays(int n, int k) {
        vector<long long> dp(n);
        dp[0] = k;
        dp[1] = 1LL*k*k;
        for (int i = 2; i<n; i++) {
            dp[i] = 1LL*(k-1)*(dp[i-1]+dp[i-2]);
        }
        return dp[n-1];
    }
};
