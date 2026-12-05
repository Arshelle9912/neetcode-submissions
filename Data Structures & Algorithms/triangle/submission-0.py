class Solution:
    def minimumTotal(self, triangle: List[List[int]]) -> int:
        rows = len(triangle)
        cols = len(triangle[-1])
        dp = [[float('inf')] * cols for _ in range(rows)]
        dp[0][0] = triangle[0][0]
        for i in range(1, rows):
            for j in range(i+1):
                if (j-1>=0):
                    dp[i][j] = min(dp[i-1][j-1] + triangle[i][j], dp[i][j])
                if j<i:
                    dp[i][j] = min(dp[i-1][j] + triangle[i][j], dp[i][j])
        return min(dp[-1])