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
    int goodNodes(TreeNode* root) {
        queue<pair<TreeNode*,int>>q;
        q.push({root,INT_MIN});
        int res=0;
        while(q.size()){
            auto& it=q.front();
            q.pop();
            if(it.first->val>=it.second){
                res++;
            }
            if(it.first->left){
                q.push({it.first->left,max(it.first->val,it.second)});
            }
            if(it.first->right){
                q.push({it.first->right,max(it.first->val,it.second)});
            }
        }
        return res;
    }
};
