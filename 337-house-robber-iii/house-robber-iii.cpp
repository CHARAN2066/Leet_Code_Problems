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
    int helper(TreeNode* root, bool prev, map<pair<TreeNode*, bool>, int> &dp) {
        if (root == NULL)
        return 0;
        if (dp[{root,prev}] != -1)
        return dp[{root,prev}];
        int a = 0, b = 0, c = 0, d = 0, t1 = 0, t2 = 0;
        if (prev == false) {
            a = helper(root -> left, true, dp);
            b = helper(root -> right, true, dp);
            t1 = root -> val + a + b;
        }
        c = helper(root -> left, false, dp); 
        d = helper(root -> right, false, dp);
        t2 = c + d; 
        return dp[{root,prev}] = max(t1, t2);
    }
    void fill(TreeNode* root, map<pair<TreeNode*, bool>, int> &dp) {
        if (root == NULL)
        return;
        dp[{root,true}] = -1;
        dp[{root,false}] = -1;
        fill(root -> left, dp);
        fill(root -> right, dp);
    }
    int rob(TreeNode* root) {
        map<pair<TreeNode*, bool>, int> dp;
        fill(root, dp);
        int ans = helper(root, false, dp);
        return ans;
    }
};