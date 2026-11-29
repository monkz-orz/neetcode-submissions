class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        if(target < matrix[0][0] || target > matrix[m-1][n-1])return false;

        for(int i = 0; i < m; i++){
            if(target >= matrix[i][0] && target <= matrix[i][n-1]){
                int l = 0, r = n - 1;
                while(l <= r){
                    int mid = l + (r - l) / 2;
                    if(matrix[i][mid] == target){
                        return true;
                    }
                    else if(matrix[i][mid] < target){
                        l = mid + 1;
                    }
                    else{
                        r = mid - 1;
                    }
                }
            
            }
        }
        return false;
    }
};
