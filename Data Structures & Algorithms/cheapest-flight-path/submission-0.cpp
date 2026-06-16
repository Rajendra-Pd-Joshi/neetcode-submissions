class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map<int,vector<pair<int,int>>> adj;
        //O(E) time complexity
        for(auto&it:flights){
            int u=it[0];
            int v=it[1];
            int cost=it[2];
            adj[u].push_back({v,cost});
        }
        vector<int>distance(n,INT_MAX);
        distance[src]=0;
        queue<pair<int,int>> que;
        que.push({src,0});
        int steps=0;

        //bfs
        while(!que.empty() && steps<=k){
            int n=que.size();
            while(n--){
                int u=que.front().first;
                int dist=que.front().second;
                que.pop();

                for(pair<int,int>&it:adj[u]){
                    int v=it.first;
                    int cost=it.second;
                    if(distance[v]>dist+cost){
                        distance[v]=dist+cost;
                        que.push({v,dist+cost});
                    }
                }
            }
            steps++;
        }
        return distance[dst]==INT_MAX?-1:distance[dst];
    }
};
