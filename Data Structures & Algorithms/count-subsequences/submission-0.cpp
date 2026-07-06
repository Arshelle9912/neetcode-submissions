class Solution {
public:
    int numDistinct(string s, string t) {
        int n = t.size();
        int m = s.size();
        vector<vector<int>> dp(n+1, vector<int> (m+1));
        dp[0][0] = 1;
        for (int i = 1; i<=m; i++) {
            dp[0][i] += dp[0][i-1];
        }
        for (int i = 1; i<=n; i++) {
            for (int j = 1; j<=m; j++) {
                dp[i][j] = dp[i][j-1];
                if (s[j-1]==t[i-1]) {
                    dp[i][j] += dp[i-1][j-1];
                }
            }
        }
        return dp[n][m];
    }
};
