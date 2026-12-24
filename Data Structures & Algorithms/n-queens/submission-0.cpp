class Solution {
private:
    bool isValid(vector<string>& temp, int r, int c){
        for(int i = r - 1; i >= 0; i--){
            if(temp[i][c] == 'Q')return false;
        }
        for(int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--){
            if(temp[i][j] == 'Q')return false;
        }
        for(int i = r - 1, j = c + 1; i >= 0 && j < temp.size(); i--, j++){
            if(temp[i][j] == 'Q')return false;
        }
        return true;
    }
    void backtrack(vector<vector<string>>& res, vector<string>& temp, int r){
        if(r == temp.size()){
            res.push_back(temp);
            return;
        }

        for(int c = 0; c < temp.size(); c++){
            if(isValid(temp, r, c)){
                temp[r][c] = 'Q';
                backtrack(res, temp, r + 1);
                temp[r][c] = '.';
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> res;
        vector<string> temp(n, string(n, '.'));
        backtrack(res, temp, 0);
        return res;
    }
};
