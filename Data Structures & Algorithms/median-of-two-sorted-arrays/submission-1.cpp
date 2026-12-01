class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int m = nums1.size(), n = nums2.size();
        if(m > n)return findMedianSortedArrays(nums2, nums1);

        int half = (m + n + 1) / 2;

        int l = 0, r = nums1.size();
        while(l <= r){
            int i = (l + r) / 2;
            int j = half - i;

            int Aleft = i > 0 ? nums1[i - 1] : INT_MIN;
            int Aright = i < nums1.size() ? nums1[i] : INT_MAX;
            int Bleft = j > 0 ? nums2[j - 1] : INT_MIN;
            int Bright = j < nums2.size() ? nums2[j] : INT_MAX;

            if(Aleft <= Bright && Bleft <= Aright){
                if((m + n) % 2 == 1){
                    return max(Aleft, Bleft);
                }
                else{
                    return (max(Aleft, Bleft) + min(Aright, Bright)) / 2.0;
                }
            }
            else if(Aleft > Bright)r = i - 1;
            else l = i + 1;

        }
        return -1;
    }
};
