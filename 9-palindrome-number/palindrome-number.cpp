class Solution {
public:
    bool isPalindrome(int x) {
        if(x < 0 || (x % 10 == 0 && x)) return false;

        int rev = 0;
        while(x > rev){
            rev = 10 * rev + x % 10;
            x /= 10;
        }
        return rev == x || rev / 10 == x;
    }
};