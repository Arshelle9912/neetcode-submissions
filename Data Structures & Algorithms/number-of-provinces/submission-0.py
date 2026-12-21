class Solution:
    def findCircleNum(self, isConnected: List[List[int]]) -> int:
        ans = 0
        n = len(isConnected)
        visited = [False] * n
        for i in range(n):
            q = deque([])
            if not visited[i]:
                ans += 1
                q.append(i)
                while q:
                    visited[q[0]] = True
                    curr = q[0]
                    q.popleft()
                    for j in range(n):
                        if (curr != j and isConnected[curr][j] and not visited[j]):
                            visited[j] = True
                            q.append(j)
        return ans