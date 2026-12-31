/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
    TreeNode* ans = NULL;
    pair<bool, bool> helper(TreeNode* root, int p, int q) {
        if (root == NULL)
        return {false, false};
        bool x = false, y = false;
        if (root -> val == p)  x = true;
        if (root -> val == q)  y = true;
        auto a = helper(root -> left, p, q);
        auto b = helper(root -> right, p, q);
        x = x || a.first || b.first;
        y = y || a.second || b.second;

        if (x && y) {
            if (ans == NULL)
            ans = root;
        }
        return {x, y};
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        int a = p -> val, b = q -> val;
        auto c = helper(root, a, b);
        return ans;
    }
};