

#include <climits>

class Solution {
public:
    int reverse(int x) {
        int n = x, ans = 0;

        while (n != 0) {
            int d = n % 10;

            if (ans > INT_MAX / 10 ||
                (ans == INT_MAX / 10 && d > 7))
                return 0;

            if (ans < INT_MIN / 10 ||
                (ans == INT_MIN / 10 && d < -8))
                return 0;

            ans = (ans * 10) + d;
            n = n / 10;
        }

        return ans;
    }
};
