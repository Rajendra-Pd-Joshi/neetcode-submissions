class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> permute(vector<int>& nums) {
        //using backtracking optimal solution
        vector<bool>flag(nums.size(),false);
        vector<int>temp;
        backtrack(nums,flag,temp);
        return res;
    }
    void backtrack(vector<int>&nums,vector<bool>&flag,vector<int>&temp){
        if(temp.size()==nums.size()){
            res.push_back(temp);
            return;
        }  
        for(int i=0;i<nums.size();i++){
            if(flag[i]==false){
                temp.push_back(nums[i]);
                flag[i]=true;
                backtrack(nums,flag,temp);
                temp.pop_back();
                flag[i]=false;
            }
        }
        
    }
};
