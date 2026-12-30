class Solution {
public:
    int jump(vector<int>& nums) {
        if(nums.size() == 1) return 0;
        int maxEnd = 0;
        int currEnd = 0;
        int cnt = 0;

        for(int i = 0; i < nums.size(); ++i){
            maxEnd = max(maxEnd, i + nums[i]);

            if(maxEnd >= nums.size() - 1) return ++cnt;
            if(i == currEnd){
                ++cnt;
                currEnd = maxEnd;
            }
        }

        return cnt;
    }
};