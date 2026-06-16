class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>>perms{{}};
        for(int n:nums){
            vector<vector<int>>new_perms;
            for(auto&it:perms){
                for(int i=0;i<it.size()+1;i++){
                    vector<int>p_copy=it;
                    p_copy.insert(p_copy.begin()+i,n);
                    new_perms.push_back(p_copy);
                }
            }
            perms=new_perms;
        }
        return perms;
    }
};
