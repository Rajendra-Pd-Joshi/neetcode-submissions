class Solution {
    int ROWS,COLS;
    vector<pair<int,int>>directions = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    int numIslands(vector<vector<char>>& grid) {
        ROWS = grid.size(), COLS = grid[0].size();
        int islands = 0;
        for (int i = 0; i < ROWS; i++) {
            for (int j = 0; j < COLS; j++) {
                if (grid[i][j] == '1') {
                    dfs(grid, i, j);
                    islands++;
                }
            }
        }
        return islands;
    }

    void dfs(vector<vector<char>>& grid, int r, int c) {
        grid[r][c]='0';
        for(auto dir:directions){
            int dr=r+dir.first;
            int dc=c+dir.second;
            if(dr<0||dc<0||dr>=ROWS||dc>=COLS||grid[dr][dc]!='1'){
                continue;
            }
            dfs(grid,dr,dc);
        }
    }
};