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
    int maxDepth(TreeNode* root) {
        stack<pair<TreeNode*,int>>st;
        int res=0;
        st.push({root,1});
        while(!st.empty()){
            auto &it=st.top();
            st.pop();
            TreeNode* curr=it.first;
            int level=it.second;
            if(curr){
                res=max(res,level);
                st.push({curr->left,level+1});
                st.push({curr->right,level+1});
            }
            
        }
        return res;
    }
};
