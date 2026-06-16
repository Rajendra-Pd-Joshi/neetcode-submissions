class Solution {
    int ROWS,COLS;
    vector<pair<int,int>> directions= {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        ROWS = grid.size(), COLS = grid[0].size();
        int area = 0;
        for (int r = 0; r < ROWS; r++) {
            for (int c = 0; c < COLS; c++) {
                if (grid[r][c] == 1) {
                    area = max(area, dfs(grid, r, c));
                }
            }
        }

        return area;
    }

    int dfs(vector<vector<int>>& grid, int r, int c) {
        grid[r][c] = 0;
        int res = 1;
        for(auto dir:directions){
            int dr=r+dir.first;
            int dc=c+dir.second;
            if(dr<0||dc<0||dr>=ROWS||dc>=COLS||grid[dr][dc]!=1){
                continue;
            }
            res+=dfs(grid,dr,dc);
        }
        return res;
    }
};
