#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int reverse(int x) {
        int revNum = 0;

        while (x != 0) {
            int ld = x % 10;
            x = x / 10;

            
            if (revNum > INT_MAX / 10 || (revNum == INT_MAX / 10 && ld > 7))
                return 0;

            
            if (revNum < INT_MIN / 10 || (revNum == INT_MIN / 10 && ld < -8))
                return 0;

            revNum = revNum * 10 + ld;
        }

        return revNum;
    }
};

int main() {
    Solution sol;
    cout << "Reverse(123): " << sol.reverse(123) << endl;
    cout << "Reverse(-123): " << sol.reverse(-123) << endl;
    cout << "Reverse(120): " << sol.reverse(120) << endl;

    return 0;
}
