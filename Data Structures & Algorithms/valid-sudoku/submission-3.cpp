class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        vector<int> row(9, 0), col(9, 0);
        vector<int> square(9, 0);

        for(int r=0; r<9; ++r){
            for(int c=0; c<9; ++c){
                if(board[r][c] == '.') continue;
                int squareInd = (r/3)*3+(c/3);

                int val = board[r][c] - '1';
                if((row[r] & (1<<val)) || (col[c] & (1<<val)) || (square[squareInd] & (1<<val))){
                    return false;
                }

                row[r]|= (1<<val);
                col[c]|= (1<<val);
                square[squareInd]|= (1<<val);
            }
        }

        return true;
    }
}; //tc - n2, sc - n
