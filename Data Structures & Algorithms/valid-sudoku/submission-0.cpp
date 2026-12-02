class Solution {
public:
    bool check_row(vector<vector<char>>& board, int row){
        bool check[10] = {false};
        
        for(int i = 0; i < 9; i++){
            if(board[row][i] == '.')
                continue;

            if(check[board[row][i]-'0'] == true)
                return false;
            check[board[row][i]-'0'] = true;
        }
        return true;
    }
    bool check_col(vector<vector<char>>& board, int col){
        bool check[10] = {false};
        
        for(int i = 0; i < 9; i++){
            if(board[i][col] == '.')
                continue;

            if(check[board[i][col]-'0'] == true)
                return false;
            check[board[i][col]-'0'] = true;
        }
        return true;
    }
    bool check_block(vector<vector<char>>& board, int row, int col){
        bool check[10] = {false};
        
        for(int i = row; i < row + 3; i++){
            for(int j = col; j < col + 3; j++){
                if(board[i][j] == '.')
                    continue;

                if(check[board[i][j]-'0'] == true)
                    return false;
                check[board[i][j]-'0'] = true;
            }
        }
        return true;
    }
    bool isValidSudoku(vector<vector<char>>& board) {
        for(int i = 0; i < 9; i++){
            if(!check_row(board, i) || !check_col(board, i))
                return false;
        }
        for(int i = 0; i < 9; i += 3){
            for(int j = 0; j < 9; j += 3){
                if(!check_block(board, i, j)) 
                    return false;
            }
        }
        return true;
    }
};
