class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        unordered_map<int,vector<pair<int,int>>> adj;
        for(auto &it:times){
            adj[it[0]].push_back({it[1],it[2]});
        }
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> minheap;
        unordered_set<int>st;
        minheap.push({0,k});
        int res=0;
        while(!minheap.empty()){
            auto [dist,node]=minheap.top();
            minheap.pop();
            if(st.count(node)) continue;
            st.insert(node);
            res=dist;
            for(auto &it:adj[node]){
                int nxtnode=it.first;
                int wt=it.second;
                if(st.count(nxtnode)==0){
                    minheap.push({dist+wt,nxtnode});    
                }
            }
        }
        
        return ((st.size()==n)?res:-1);

    }
};
