class Solution {
public:
    unordered_map<int,vector<int>> adj;
    unordered_set<int> visit;
    bool validTree(int n, vector<vector<int>>& edges) {
        if(n-1!=edges.size()) return false;
        for(int i=0;i<n;i++){
            adj[i]={};
        }
        for(const auto &it:edges){
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }
        dfs(0,-1,edges);
        if(n==visit.size()){
            return true;
        }
        return false;
    }
private:
    bool dfs(int node,int prev,vector<vector<int>>& edges){
        if(visit.count(node) && node!=prev){
            return false;
        }
        visit.insert(node);
        for(const auto &it:adj[node]){
            if(it==prev) continue;
            if(!dfs(it,node,edges)){
                return false;
            }
        }
        return true;
    }
};
