class Solution {
public:
    vector<vector<int>>res;
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int>curr;
        dfs(0,curr,0,target,candidates);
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
        //Combination contain that element
        curr.push_back(candidates[i]);
        total+=candidates[i];
        dfs(i+1,curr,total,target,candidates);
        //Combination that does not contain that element
        curr.pop_back();
        total-=candidates[i];
        while(i+1<candidates.size() && candidates[i]==candidates[i+1]){
            i++;
        }
        dfs(i+1,curr,total,target,candidates);
    }

};
