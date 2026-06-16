class Solution {
public:
    int ROWS,COLS;
    vector<pair<int,int>>directions = {{-1, 0}, {1, 0},
                                       {0, -1}, {0, 1}};
    void islandsAndTreasure(vector<vector<int>>& grid) {
        ROWS = grid.size();
        COLS= grid[0].size();

        queue<pair<int, int>> q;
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }


        while (!q.empty()) {
            auto it=q.front();
            int r=it.first;
            int c=it.second;
            q.pop();
            for(auto dir:directions){
                int dr=r+dir.first;
                int dc=c+dir.second;
                if(dr<0||dc<0||dr>=ROWS||dc>=COLS||grid[dr][dc]!=INT_MAX){
                    continue;
                }
                grid[dr][dc]=grid[r][c]+1;
                q.push({dr,dc});
            }
        }
    }
};