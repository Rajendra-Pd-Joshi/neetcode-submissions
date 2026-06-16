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

class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        vector<string>res;
        dfsSerialize(root,res);
        return join(res,",");
    }
    void dfsSerialize(TreeNode* root,vector<string>&res){
        if(!root){
            res.push_back("N");
            return;
        }
        res.push_back(to_string(root->val));
        dfsSerialize(root->left,res);
        dfsSerialize(root->right,res);
    }
    string join(const vector<string>&res,const string &delim){
        ostringstream s;
        for(const auto &i:res){
            if(&i!=&res[0]){
                s<<delim;
            }
            s<<i;
        }
        return s.str();
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string>str;
        str=split(data,',');
        int i=0;    
        return dfsDeserialize(str,i);
    }
    vector<string>split(const string &data,char delim){
        vector<string>elems;
        stringstream ss(data);
        string temp;
        while(getline(ss,temp,delim)){
            elems.push_back(temp);
        }
        return elems;
    }
    
    TreeNode* dfsDeserialize(vector<string>&str,int &i){
        if(str[i]=="N"){
            i++;
            return nullptr;
        }
        TreeNode* root=new TreeNode(stoi(str[i]));
        i++;
        root->left=dfsDeserialize(str,i);
        root->right=dfsDeserialize(str,i);
        return root;
    }
};
