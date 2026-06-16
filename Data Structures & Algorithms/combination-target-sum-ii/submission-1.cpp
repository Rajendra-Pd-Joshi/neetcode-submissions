class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int>curr;
        int total=0;
        dfs(0,curr,0,target,candidates);
        set<vector<int>>ans;
        for(auto& it:res){
            sort(it.begin(),it.end());
            ans.insert(it);
        }
        res.clear();
        for(auto&it:ans){
            res.push_back(it);
        }
        return res;
    }
    void dfs(int i,vector<int>&curr,int total,int& target,vector<int>&candidates){
        if(total==target){
            res.push_back(curr);
            return ;
        }
        if(i>=candidates.size()||total>target){
            return ;
        }
        curr.push_back(candidates[i]);
        dfs(i+1,curr,total+candidates[i],target,candidates);
        curr.pop_back();
        dfs(i+1,curr,total,target,candidates);
    }

};
