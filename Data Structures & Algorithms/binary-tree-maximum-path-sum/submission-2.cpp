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
    int maxPathSum(TreeNode* root) {
        int maxi=INT_MIN;
        dfs(root,maxi);
        return maxi;
    }
    int dfs(TreeNode* root,int& maxi){
        if(!root) return 0;
        int leftsum=dfs(root->left,maxi);
        int rightsum=dfs(root->right,maxi);
        leftsum=max(leftsum,0);
        rightsum=max(rightsum,0);
        int splitsum=leftsum+rightsum+root->val;
        maxi=max(splitsum,maxi);
        return root->val+max(leftsum,rightsum);
    }
};
