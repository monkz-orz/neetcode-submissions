class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while(l < r){
            int m = l + (r - l) / 2;
            if(nums[m] > nums[r]){
                l = m + 1;
            }
            else{
                r = m;
            }
        }
        int mid = l;

        l = 0;
        r = nums.size() - 1;
        if(target >= nums[mid] && target <= nums[r]){
            l = mid;
        }
        else{
            r = mid - 1;
        }

        while(l <= r){
            int m = l + (r - l) / 2;
            if(nums[m] == target)return m;
            else if (nums[m] < target)l = m + 1;
            else r = m - 1;
        }
      

        return -1;
    }
};
