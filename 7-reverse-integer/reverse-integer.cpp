#include <climits>

class Solution {
public:
    int reverse(int x) {
        int rx = 0;
        while (x != 0) {
            int rem = x % 10;
            if (rx > INT_MAX / 10 || 
               (rx == INT_MAX / 10 && rem > 7))
                return 0;
            if (rx < INT_MIN / 10 || 
               (rx == INT_MIN / 10 && rem < -8))
                return 0;
            rx = rx * 10 + rem;
            x /= 10;
        }
        return rx;
    }
};