class Solution {
public:
    int trap(vector<int>& height) {
        int left = 0, right = height.size() - 1;
        int maxLeft = height[0], maxRight = height.back();

        int ans = 0;
        while(left < right){
            if(maxLeft < maxRight){
                left++;
                if(maxLeft > height[left]) ans += maxLeft - height[left];
                else maxLeft = height[left];
            }
            else{
                right--;
                if(maxRight > height[right]) ans += maxRight - height[right];
                else maxRight = height[right];
            }
        }

        return ans;
    }
};