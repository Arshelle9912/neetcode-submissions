# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def dfs(self, node, maxi):
        ans = 0
        if not node:
            return 0
        if maxi<=(node.val):
            ans+=1
        ans += self.dfs(node.left, max(maxi, node.val))
        ans += self.dfs(node.right, max(maxi, node.val))
        return ans

    def goodNodes(self, root: TreeNode) -> int:
        return self.dfs(root, -150)