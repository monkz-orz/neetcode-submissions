class Solution {
private:
    void backtrack(vector<vector<int>>& res, vector<int>& nums, int i, vector<int>& subset){
        if(i >= nums.size()){
            res.push_back(subset);
            return;
        }
        subset.push_back(nums[i]);
        backtrack(res, nums, i + 1, subset);
        subset.pop_back();
        backtrack(res, nums, i + 1, subset);
    }
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> subset;
        backtrack(res, nums, 0, subset);
        return res;

    }
};
