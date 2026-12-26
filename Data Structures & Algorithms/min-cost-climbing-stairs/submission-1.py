class Solution:
    def minCostClimbingStairs(self, cost: list[int]) -> int:
        n = len(cost)
        dp = [float('inf')] * (n+2)
        dp[0] = 0
        for i in range(1, n+2):
            other = 0 if i<=1 else dp[i-2]
            c = 0 if i>n else cost[i-1]
            dp[i] = min(dp[i-1] + c, other + c)
        return dp[n+1]