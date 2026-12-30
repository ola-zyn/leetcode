class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<pair<int, int>> v;
        for(int i = 0; i < nums.size(); ++i) v.push_back({nums[i], i});

        sort(v.begin(), v.end());
        int left = 0, right = v.size() - 1;
        while(left < right){
            int tmp = v[left].first + v[right].first;

            if(tmp == target) return {v[left].second, v[right].second};
            else if(tmp > target) --right;
            else ++left;
        }

        return {};
    }
};
