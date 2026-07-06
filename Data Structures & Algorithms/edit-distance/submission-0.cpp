class Solution {
public:
    int minDistance(string word1, string word2) {
        int n = word1.length();
        int m = word2.length();
        int INF = 1e9;
        vector<vector<int>> dp(n+1, vector<int> (m+1, INF));
        for (int i = 0; i<=n; i++) dp[i][m] = n-i;
        for (int i = 0; i<=m; i++) dp[n][i] = m-i;
        for (int i = n-1; i>=0; i--) {
            for (int j = m-1; j>=0; j--) {
                if (word1[i]==word2[j]) {
                    dp[i][j] = dp[i+1][j+1];
                } else {
                    int insert = 1+dp[i][j+1];
                    int del = 1+dp[i+1][j];
                    int replace = 1+dp[i+1][j+1];
                    dp[i][j] = min(dp[i][j], insert);
                    dp[i][j] = min(dp[i][j], replace);
                    dp[i][j] = min(dp[i][j], del);
                }
            }
        }
        return dp[0][0];
    }
};
