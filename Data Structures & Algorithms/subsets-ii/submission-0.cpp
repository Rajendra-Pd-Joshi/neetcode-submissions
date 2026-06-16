class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int>subset;
        sort(nums.begin(),nums.end());
        backtrack(0,subset,nums);
        return res;
    }
    void backtrack(int i,vector<int>&subset,vector<int>&nums){
        if(i==nums.size()){
            res.push_back(subset);
            return;
        }
        // all subset that containe the subset nums[i]
        subset.push_back(nums[i]);
        backtrack(i+1,subset,nums);
        //all subset tha doesnot contain the subset nums[i]
        subset.pop_back();
        while(i+1<=nums.size() && nums[i]==nums[i+1]){
            i=i+1;
        }
        backtrack(i+1,subset,nums);
    }
};
