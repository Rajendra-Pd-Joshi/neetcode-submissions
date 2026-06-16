class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        //recursive solution
        if(nums.empty()){
            return {{}};
        }
        vector<int>temp(nums.begin()+1,nums.end());
        vector<vector<int>>ans=permute(temp);
        vector<vector<int>>res;
        for(const auto& perms:ans){
            int n=perms.size();
            for(int i=0;i<perms.size()+1;i++){
                vector<int>p_copy=perms;
                p_copy.insert(p_copy.begin()+i,nums[0]);
                res.push_back(p_copy);
            }
        }
        return res;
    }
};
