class Solution {
public:
    int change(int amount, vector<int>& coins) {
        long long n = coins.size();
        vector<vector<long long>> dp(n, vector<long long> (amount+1));
        dp[0][0] = 1;
        for (long long i = 0; i<n; i++) {
            for (long long j = 0; j<=amount; j++) {
                if (j-coins[i]>=0) {
                    dp[i][j] += dp[i][j-coins[i]];
                }
                if (i-1>=0) {
                    dp[i][j] += dp[i-1][j];
                }
            }
        }
        return dp[n-1][amount];
    }
};