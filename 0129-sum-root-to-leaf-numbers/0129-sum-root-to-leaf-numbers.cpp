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
    int dfs(TreeNode* cur, int val){
        if(!cur->left && !cur->right){
            return val * 10 + cur->val;
        }
        int l = 0;
        int r = 0;
        if(cur->left){
            l = dfs(cur->left, val * 10 + cur->val);
        }
        if(cur->right){
            r = dfs(cur->right, val * 10 + cur->val);
        }
        return l + r;
    }
public:
    int sumNumbers(TreeNode* root) {
        int ans = dfs(root, 0);
        return ans;
    }
};