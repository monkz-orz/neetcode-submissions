class Solution {
public:
    void backtrack(vector<int>& nums, int target, int idx, vector<vector<int>>& res, vector<int>& temp){
        if(target == 0){
            res.push_back(temp);
            return;
        }
        if(target < 0 || idx >= nums.size())return;

        temp.push_back(nums[idx]);
        backtrack(nums, target - nums[idx], idx, res, temp);
        temp.pop_back();
        backtrack(nums, target, idx + 1, res, temp);

    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(nums, target, 0, res, temp);
        return res;
    }
};
