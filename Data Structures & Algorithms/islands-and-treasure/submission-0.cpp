class Solution {
public:
    int directions[4][2]={{1,0},{-1,0},{0,1},{0,-1}};
    queue<pair<int,int>>q;
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==0){
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            auto pp=q.front();q.pop();
            int rows=pp.first;
            int cols=pp.second;
            for(int i=0;i<4;i++){
               int dr=rows+directions[i][0];
               int dc=cols+directions[i][1];
                if(dr>=0 && dc>=0 && dr<grid.size() && dc<grid[0].size() && grid[dr][dc]==INT_MAX){
                    grid[dr][dc]=grid[rows][cols]+1;
                    q.push({dr,dc});
                }
            }
        }
        return;
    }
    
};
