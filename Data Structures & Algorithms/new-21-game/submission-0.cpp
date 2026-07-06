class Solution {
public:
    double new21Game(int n, int k, int maxPts) {
        vector<double> dp(k+maxPts);
        dp[0] = 1;
        for (int i = 1; i<k+maxPts; i++) {
            int lower = max(0, i-maxPts);
            int up = min(k-1, i-1);
            for (int j = up; j>=lower; j--) {
                dp[i] += (dp[j]/maxPts);
            }
        }
        double ans = 1;
        for (int i = n+1; i<k+maxPts; i++) {
            ans-=dp[i];
        }
        return ans;
    }
};