from collections import deque
class Solution:
    def isBipartite(self, graph: List[List[int]]) -> bool:
        n = len(graph)
        visited = [-1] * n
        for i in range(n):
            if visited[i] == -1:
                q = deque([i])
                visited[i] = 0
                while q:
                    u = q.popleft()
                    opposite = 1 - visited[u]
                    for v in graph[u]:
                        if visited[v] == -1:
                            visited[v] = opposite
                            q.append(v)
                        elif visited[v] == visited[u]:
                            return False
        return True