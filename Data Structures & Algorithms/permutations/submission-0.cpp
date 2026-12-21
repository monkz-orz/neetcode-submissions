class Solution {
private:
    void backtrack(vector<int>& nums, vector<vector<int>>& res, vector<int>& permu, vector<bool>& used){
        if(permu.size() == nums.size()){
            res.push_back(permu);
            return;
        }

        for(int i = 0; i < nums.size(); i++){
            if(used[i] == true)continue;
            permu.push_back(nums[i]);
            used[i] = true;
            backtrack(nums, res, permu, used);
            permu.pop_back();
            used[i] = false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> permu;
        vector<bool> used(nums.size(), false);
        backtrack(nums, res, permu, used);
        return res;
    }
};
