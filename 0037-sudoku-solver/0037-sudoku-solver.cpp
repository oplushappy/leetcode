class Solution {
public:
    void solveSudoku(vector<vector<char>>& board) {
        bool row[9][10] = {};
        bool col[9][10] = {};
        bool cel[3][3][10] = {};
        for(int r = 0; r < 9; r++) {
            for(int c = 0; c < 9; c++) {
                if(board[r][c] == '.') continue;
                int num = board[r][c] - '0';
                row[r][num] = true;
                col[c][num] = true;
                cel[r / 3][c / 3][num] = true;
            }
        }
        auto backtracking = [&](auto &self, int pos)-> bool {
            if(pos == 81) return true;
            int r = pos / 9;
            int c = pos % 9;
            if(board[r][c] != '.') return self(self, pos + 1);
            for(int i = 1; i < 10; i++) {
                if(row[r][i] || col[c][i] || cel[r / 3][c / 3][i]) continue;
                board[r][c] = '0' + i;
                row[r][i] = true;
                col[c][i] = true;
                cel[r / 3][c / 3][i] = true;
                if(self(self, pos + 1)) return true;
                row[r][i] = false;
                col[c][i] = false;
                cel[r / 3][c / 3][i] = false;
                board[r][c] = '.';
            }
            return false;
        };
        backtracking(backtracking, 0);
    }
};