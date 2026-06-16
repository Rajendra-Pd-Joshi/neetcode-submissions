class Solution {
public:
    typedef pair<int,int> P;
    int res=0;
    void prism(vector<vector<P>>&adj,int v){
        priority_queue<P,vector<P>,greater<P>>minheap;
        minheap.push({0,0});//{wt,node}
        vector<bool>visited(v,false);
        while(!minheap.empty()){
            auto it=minheap.top();
            minheap.pop();
            int wt=it.first;
            int node=it.second;
            if(visited[node]==true) continue;
            visited[node]=true;
            res+=wt;
            for(auto &it:adj[node]){
                int wt=it.first;
                int nxtnode=it.second;
                if(visited[nxtnode]==false){
                    minheap.push({wt,nxtnode});
                }
            }
        }
    }
    int minCostConnectPoints(vector<vector<int>>& points) {
        vector<vector<P>> adj(points.size());
        int n=points.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                int x1=points[i][0];
                int y1=points[i][1];

                int x2=points[j][0];
                int y2=points[j][1];

                int wt=abs(x1-x2)+abs(y1-y2);

                adj[i].push_back({wt,j});
                adj[j].push_back({wt,i});
                
            }
        }
        prism(adj,points.size());
        return res;
    }
};
