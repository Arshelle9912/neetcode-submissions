class Solution:
    def findTheCity(self, n: int, edges: list[list[int]], distanceThreshold: int) -> int:
        dist = [[float('inf') for _ in range(n)] for _ in range(n)]
        for i in range(n):
            dist[i][i] = 0
        for u, v, w in edges:
            dist[u][v] = w
            dist[v][u] = w
        for k in range(n):
            for i in range(n):
                for j in range(n):
                    dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j])
        ans = -1
        minCount = float('inf')
        for i in range(n):
            temp = 0
            for j in range(n):
                if (i==j):
                    continue
                if dist[i][j]<=distanceThreshold:
                    temp += 1
            if temp<=minCount:
                minCount = temp
                ans = i
        return ans