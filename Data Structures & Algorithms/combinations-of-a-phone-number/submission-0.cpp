class Solution {
    unordered_map<char, string> mp = {
            {'2', "abc"},
            {'3', "def"},
            {'4', "ghi"},
            {'5', "jkl"},
            {'6', "mno"},
            {'7', "pqrs"},
            {'8', "tuv"},
            {'9', "wxyz"},
        };
private:
    void backtrack(string& digits, string& temp, vector<string>& res, int i){
        if(i == digits.size()){
            res.push_back(temp);
            return;
        }
        for(int j = 0; j < mp[digits[i]].size(); j++){
            temp += mp[digits[i]][j];
            backtrack(digits, temp, res, i + 1);
            temp.pop_back();
        }
        return;
    }
public:
    vector<string> letterCombinations(string digits) {
        if(digits == "")return {};
        vector<string> res;
        string temp;
        backtrack(digits, temp, res, 0);
        return res;
    }
};
