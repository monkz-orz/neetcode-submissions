class Solution {
    set<pair<int, int>> path;
private:
    bool backtrack(vector<vector<char>>& board, string& word, int row, int col, int i){
        if(i == word.size())return true;

        if(row < 0 || col < 0 || row >= board.size() || col >= board[0].size() || board[row][col] != word[i] || path.count({row, col}))return false;

        path.insert({row, col});
        bool res = backtrack(board, word, row - 1, col, i + 1) ||backtrack(board, word, row, col - 1, i + 1) ||backtrack(board, word, row + 1, col, i + 1) ||backtrack(board, word, row, col + 1, i + 1);

        path.erase({row, col});
        return res;
    }
public:
    bool exist(vector<vector<char>>& board, string word) {
        
        for(int i = 0; i < board.size(); i++){
            for(int j = 0; j < board[0].size(); j++){
                if(backtrack(board, word, i, j, 0))return true;
            }
        }
        return false;
    }
};
