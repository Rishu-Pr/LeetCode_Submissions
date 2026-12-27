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
    void dfs(TreeNode* c, string& s){
        if(!c){
            return;
        }
        s += to_string(c->val);
        
        s += '(';
        dfs(c->left, s);
        s += ')';
        
        s += '(';
        dfs(c->right, s);
        s += ')';
    }
public:
    string tree2str(TreeNode* root) {
        string s = "";
        dfs(root, s);
        string str = "";

        for (int i = 0; i < s.size(); i++) {
            bool isEmptyPair = !str.empty() && str.back() == '(' && s[i] == ')';
            bool hasRightChild = (i + 2 < s.size() && s[i + 1] == '(' && s[i + 2] != ')');

            if (isEmptyPair && !hasRightChild) {
                str.pop_back();
            } else {
                str.push_back(s[i]);
            }
        }
        return str;
    }
};