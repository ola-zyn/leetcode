#include <bits/stdc++.h>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(128);  
        int ans = 0;
        int left = 0;

        for(int i = 0; i < s.size() && s.size() - left > ans; i++){
            left = max(left, last[s[i]]);
            last[s[i]] = i + 1;
            ans = max(ans, i - left + 1);
        }
        return ans;
    }
};