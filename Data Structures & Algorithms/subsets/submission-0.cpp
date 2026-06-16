class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>>res;
        vector<int>sub;
        int n=nums.size();
        dfs(0,sub,res,nums);
        return res;
    }
    void dfs(int i,vector<int>&sub,vector<vector<int>>&res,vector<int>&nums){
        if(i>=nums.size()){
            res.push_back(sub);
            return;
        }
        sub.push_back(nums[i]);
        dfs(i+1,sub,res,nums);
        sub.pop_back();
        dfs(i+1,sub,res,nums);
    }
};
