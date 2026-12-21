class Solution {
private:
    void backtrack(vector<int>& nums, vector<vector<int>>& res, vector<int>& temp, int idx){
        if(idx == nums.size()){
            res.push_back(temp);
            return;
        }
        
        temp.push_back(nums[idx]);
        backtrack(nums, res, temp, idx + 1);
        temp.pop_back();
        while(idx + 1 < nums.size() && nums[idx] == nums[idx + 1]){
            idx++;
        }
        backtrack(nums, res, temp, idx + 1);
    }
public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> res;
        vector<int> temp;
        backtrack(nums, res, temp, 0);
        return res;

    }
};
