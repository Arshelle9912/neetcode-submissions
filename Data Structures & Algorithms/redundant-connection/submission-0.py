class Solution:
    def find(self, u, parent):
        if parent[u]!=u:
            parent[u] = self.find(parent[u], parent)
        return parent[u]

    def union(self, size, u, v, parent):
        u = self.find(u, parent)
        v = self.find(v, parent)
        if u==v:
            return False
        if size[u] < size[v]:
            u, v = v, u
        size[u] += size[v]
        parent[v] = u
        return True

    def findRedundantConnection(self, edges: List[List[int]]) -> List[int]:
        n = len(edges)
        parent = list(range(n))
        size = [1] * n
        for u, v in edges:
            u-=1
            v-=1
            if (not self.union(size, u, v, parent)):
                return [u+1, v+1]
        return [-1, -1]