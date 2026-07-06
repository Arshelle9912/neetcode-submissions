class Solution {
public:
    string stoneGameIII(vector<int>& stoneValue) {
        int n = stoneValue.size();
        vector<int> dp(n);
        for (int i = n-1; i>=0; i--) {
            int count = i;
            dp[count] = stoneValue[count] - (count + 1 < n ? dp[count + 1] : 0);
            if (count + 1 < n) {
                dp[count] = max(dp[count], stoneValue[count] + stoneValue[count + 1] - (count + 2 < n ? dp[count + 2] : 0));
            }
            if (count + 2 < n) {
                dp[count] = max(dp[count], stoneValue[count] + stoneValue[count + 1] + stoneValue[count + 2] - (count + 3 < n ? dp[count + 3] : 0));
            }
        }
        if (dp[0]>0) return "Alice";
        else if (dp[0]==0) return "Tie";
        else return "Bob";
    }
};