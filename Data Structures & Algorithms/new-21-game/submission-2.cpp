class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        if (k==0) return 1;
        vector<double> dp(k+maxPts);
        dp[0] = 1;
        double ans = 1;
        double windowSum = dp[0];
        for (int i = 1; i<k+maxPts; i++) {
            dp[i] = windowSum/maxPts;
            if (i<k) {
                windowSum += dp[i];
            }
            if (i-maxPts>=0) {
                windowSum -= dp[i - maxPts];
            }
        }
        for (int i = n+1; i<k+maxPts; i++) {
            ans-=dp[i];
        }
        return ans;
    }
};