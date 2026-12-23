class Solution {
private:
    bool isPal(string& s, int l, int r){
        while(l < r){
            if(s[l] != s[r])return false;
            l++;
            r--;
        }
        return true;
    }

    void backtrack(string& s, vector<vector<string>>& res, vector<string>& temp, int i){
        if(i >= s.size()){
            res.push_back(temp);
            return;
        }

        for(int j = i; j < s.size(); j++){
            if(isPal(s, i, j)){
                temp.push_back(s.substr(i, j - i + 1));
                backtrack(s, res, temp, j + 1);
                temp.pop_back();
            }
        }
        return;
    }
public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> res;
        vector<string> temp;
        backtrack(s, res, temp, 0);
        return res;
    }
};
