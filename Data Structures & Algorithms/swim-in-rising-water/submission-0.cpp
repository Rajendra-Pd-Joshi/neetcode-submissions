class Solution {
public:
    int n;
    vector<pair<int,int>>dir={{1,0},{-1,0},{0,1},{0,-1}};
    bool isPossible(vector<vector<int>>& grid,int mid,int i,int j,vector<vector<bool>>&visited){
        if(i<0 || i>=n || j<0 || j>=n || visited[i][j]==true || grid[i][j]>mid){
            return false;
        }
        visited[i][j]=true;
        if(i== n-1 && j==n-1 ) return true;
        for(auto &it:dir){
            int dr=i+it.first;
            int dc=j+it.second;
            if(isPossible(grid,mid,dr,dc,visited)){
                return true;
            }
        }
        return false;
    }
    int swimInWater(vector<vector<int>>& grid) {
       n=grid.size();
       int l=grid[0][0];
       int r=n*n-1;
       int res=0;
       while(l<=r){
        int mid=(l+r)/2;
        vector<vector<bool>>visited(n,vector<bool>(n,false));
        if(isPossible(grid,mid,0,0,visited)){
            res=mid;
            r=mid-1;
        }else{
            l=mid+1;
        }
       }
       return res; 
    }
};
