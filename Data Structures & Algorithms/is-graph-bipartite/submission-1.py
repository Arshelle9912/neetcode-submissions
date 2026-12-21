from collections import deque
class Solution:
    def isBipartite(self, graph: List[List[int]]) -> bool:
        n = len(graph)
        visited = [-1] * n
        for i in range(n):
            if visited[i] == -1:
                q = deque([])
                q.append(i)
                visited[i] = 0
                while q:
                    sz = len(q)
                    for i in range(sz):
                        front = q[0]
                        q.popleft()
                        for j in range(len(graph[front])):
                            curr = graph[front][j]
                            if visited[curr] != -1:
                                if visited[front] == visited[curr]:
                                    return False
                            else:
                                visited[curr] = not visited[front]
                                q.append(curr)
        return True