class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums1.size() > nums2.size()) swap(nums1, nums2);
        int n = nums1.size();//n <= m
        int m = nums2.size();
        int t = (n + m + 1) / 2;

        int left = 0, right = n; //ile liczb bierzemy z nums1

        while(left < right){
            int mid = (left + right + 1) / 2;

            int a = (mid > 0) ? nums1[mid - 1] : INT_MIN;
            int b = (t - mid < m) ? nums2[t - mid] : INT_MAX; 
            
            if(a > b) right = mid - 1;
            else left = mid;
        }
        
        int a = max((left > 0) ? nums1[left - 1] : INT_MIN, 
                    (t - left > 0 && t - left <= m) ? nums2[t - left - 1] : INT_MIN);
        
        if((n + m) & 1) return a;

        int b = min((left < n) ? nums1[left] : INT_MAX,
                    (t - left < m) ? nums2[t - left] : INT_MAX);

        return (a + b) / 2.0;
    }
};