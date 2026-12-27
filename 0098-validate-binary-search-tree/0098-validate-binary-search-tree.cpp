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
    bool isValidBST(TreeNode* root) {
        if (!root) {
            return true;
        }
        queue<tuple<TreeNode*, long long, long long>> q;
        q.push({root, LLONG_MIN, LLONG_MAX});
        while(!q.empty()){
            auto [cur, minV, maxV] = q.front();
            q.pop();
            if(cur->val <= minV || cur->val >= maxV){
                return false;
            }
            if(cur->left){
                q.push({cur->left, minV, cur->val});
            }
            if(cur->right){
                q.push({cur->right, cur->val, maxV});
            }
        }

        return true;
    }
};