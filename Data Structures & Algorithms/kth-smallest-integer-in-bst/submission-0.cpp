/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    void dfs(vector<int> &order, TreeNode* node) {
        if (node->left) dfs(order, node->left);
        order.push_back(node->val);
        if (node->right) dfs(order, node->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        vector<int> order;
        dfs(order, root);
        return order[k-1];
    }
};
