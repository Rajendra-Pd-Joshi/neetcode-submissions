class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        int Rows=board.size();
        int Cols=board[0].size();
        unordered_map<int,unordered_set<char>> colset;
        unordered_map<int,unordered_set<char>> rowset;
        map<pair<int,int>,unordered_set<char>> boxset;
        for(int r=0;r<Rows;r++){
            for(int c=0;c<Cols;c++){
                char ch=board[r][c];
                if(ch=='.') continue;
                if(colset[c].count(ch) || rowset[r].count(ch) || boxset[{r/3,c/3}].count(ch)){
                    return false;
                }
                colset[c].insert(ch);
                rowset[r].insert(ch);
                boxset[{r/3,c/3}].insert(ch);
            }
        }
        return true;
    }
};
