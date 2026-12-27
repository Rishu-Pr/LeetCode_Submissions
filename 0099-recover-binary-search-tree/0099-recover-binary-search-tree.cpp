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
    void recoverTree(TreeNode* root) {
        queue<tuple<TreeNode*, TreeNode*, TreeNode*>> q;
        q.push({root, nullptr, nullptr});

        TreeNode* first = nullptr;
        TreeNode* second = nullptr;

        while(!q.empty()){
            auto [cur, minV, maxV] = q.front(); q.pop();
            if(minV && cur->val < minV->val){
                if(!first || minV->val > first->val){
                    first = minV;
                }
                if(!second || cur->val < second->val){
                    second = cur;
                }
            }
            if(maxV && cur->val > maxV->val){
                if(!first || cur->val > first->val){
                    first = cur;
                }
                if(!second || maxV->val < second->val){
                    second = maxV;
                }
            }
            if(cur->left){
                q.push({cur->left, minV, cur});
            }
            if(cur->right){
                q.push({cur->right, cur, maxV});
            }

        }
        if(first && second){
            swap(first->val, second->val);
        }
    }
};