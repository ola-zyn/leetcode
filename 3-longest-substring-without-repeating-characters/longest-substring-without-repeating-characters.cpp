#include <bits/stdc++.h>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        array<int, 128> last{};  
        int ans = 0;
        int left = 0;
        int n = s.size();

        for(int i = 0; i < n && n - left > ans; ++i){
            left = max(left, last[s[i]]);
            last[s[i]] = i + 1;
            ans = max(ans, i - left + 1);
        }
        return ans;
    }
};