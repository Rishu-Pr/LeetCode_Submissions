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
    void dfs(TreeNode* c, string& s, string cur){
        cur += ('a' + c->val);
        if(!c->left && !c->right){
            reverse(cur.begin(), cur.end());
            s = min(s, cur);
        }

        if(c->left){
            dfs(c->left, s, cur);
        }
        if(c->right){
            dfs(c->right, s, cur);
        }
    }
public:
    string smallestFromLeaf(TreeNode* root) {
        string s(8500, 'z');
        dfs(root, s, "");
        return s;
    }
};