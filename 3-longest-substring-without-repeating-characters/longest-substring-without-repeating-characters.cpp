#include <bits/stdc++.h>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<int> last(128);  
        int ans = 0;
        int left = 0;

        for(int i = 0; i < s.size(); i++){
            if(last[s[i]]){
                ans = max(ans, i - left);
                left = max(left, last[s[i]]);
            }
            last[s[i]] = i + 1;

            if(s.size() - left < ans) break;
        }

        ans = max((int)s.size() - left, ans);
        return ans;
    }
};