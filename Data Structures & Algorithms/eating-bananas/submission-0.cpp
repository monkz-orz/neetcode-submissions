class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        if(piles.size() == h)return *max_element(piles.begin(), piles.end());
        
        int max = *max_element(piles.begin(), piles.end());
        int l = 1, r = max;
        int ans = 0;
        while(l <= r){
            int mid = l + (r - l) / 2;
            long long hours = 0;
            for(int i = 0; i < piles.size(); i++){
                hours += (piles[i] + mid - 1) / mid;
            }
            if(hours <= h){
                ans = mid;
                r = mid - 1;
            }
            else{
                l = mid + 1;
            }
        }
        return ans;
    }
};
