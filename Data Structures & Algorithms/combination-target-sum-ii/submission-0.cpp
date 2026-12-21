class Solution {

public:
    void backtrack(vector<int>& candidates, vector<vector<int>>& res, vector<int>& temp, int target, int idx){
        if(target == 0){
            res.push_back(temp);
            return;
        }
        if(target < 0 || idx >= candidates.size())return;

        temp.push_back(candidates[idx]);
        backtrack(candidates, res, temp, target - candidates[idx], idx + 1);
        temp.pop_back();
        while(idx+1 < candidates.size() && candidates[idx] == candidates[idx+1]){
            idx++;
        }
        backtrack(candidates, res, temp, target, idx + 1);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(candidates, res, temp , target, 0);
        return res;
    }
};
