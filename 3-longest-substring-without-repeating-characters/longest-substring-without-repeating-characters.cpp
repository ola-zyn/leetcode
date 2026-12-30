#include <bits/stdc++.h>
class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int> m;    
        int ans = 0;
        int left = 0;

        for(int i = 0; i < s.size(); i++){
            if(m.count(s[i])){
                ans = max(ans, i - left);
                left = max(left, m[s[i]] + 1);
            }
            m[s[i]] = i;
        }

        ans = max((int)s.size() - left, ans);
        return ans;
    }
};