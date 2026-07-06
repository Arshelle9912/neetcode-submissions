class Solution {
public:
    int tribonacci(int n) {
        vector<int> dp(n+1);
        dp[0] = 0;
        if (n>0) dp[1] = 1;
        if (n>1) dp[2] = 1;
        if (n==0 || n==1 || n==2) return dp[n];
        for (int i = 3; i<=n; i++) {
            int sum = 0;
            for (int j = 1; j<=3; j++) {
                sum += dp[i-j];
            }
            dp[i] = sum;
        }
        return dp[n];
    }
};