class Solution {
public:
    void backtrack(vector<string>& res, int n, string& ans, int open, int close){
        if(ans.size() == 2*n){
            res.push_back(ans);
            return;
        }

        if(open < n){
            ans += '(';
            backtrack(res, n, ans, open + 1, close);
            ans.pop_back();
        }
        if(close < open ){
            ans += ')';
            backtrack(res, n, ans, open, close + 1);
            ans.pop_back();
        }
        
    }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string ans;
        backtrack(res, n, ans, 0, 0);
        return res;
    }
};
