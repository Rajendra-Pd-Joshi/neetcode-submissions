class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>>res;
        vector<int>curr;
        dfs(0,curr,res,0,target,nums);
        return res;
    }
    void dfs(int i,vector<int>&curr,vector<vector<int>>&res,int total,int &target,vector<int>&nums){
        if(total==target){
            res.push_back(curr);
            return;
        }
        if(i>=nums.size()|| total>target){
            return;
        }
        curr.push_back(nums[i]);
        dfs(i,curr,res,total+nums[i],target,nums);
        curr.pop_back();
        dfs(i+1,curr,res,total,target,nums);
    }
};
