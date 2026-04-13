class Solution {
public:
    bool isPalindrome(int x) {
        if (x < 0) {
            return false;
        }
        else {
            long p = 0, temp = x;
            while (x != 0) {
                long y = x % 10;
                x = x / 10;
                p = p * 10 + y;
            }
            if (temp == p) {
                return true;
            }
            return false;
        }
    }
};
