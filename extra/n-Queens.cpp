class Solution {
public:
    void recursion(int row, int n, vector<vector<string>>&result, vector<bool>&diag1, vector<bool>&diag2, vector<bool>&cols, vector<string>&board) {

        if(row == n) {
            result.push_back(board);
            return ;
        }
        for(int col=0;col<n;col++) {
            int d1 = row-col+n-1;
            int d2 = row+col;
            if(diag1[d1] || diag2[d2] || cols[col]) {
                continue;
            }
            board[row][col] = 'Q';
            diag1[d1] = diag2[d2] = cols[col] = true;
            recursion(row+1,n,result,diag1,diag2,cols,board);
            board[row][col] = '.';
            diag1[d1] = diag2[d2] = cols[col] = false;
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>>result;
        vector<string>board(n, string(n, '.'));
        vector<bool>diag1(2*n - 1 , false);
        vector<bool>diag2(2*n - 1 , false);
        vector<bool>cols(n , false);
        recursion(0,n,result,diag1,diag2,cols,board);
        return result;
    }
};