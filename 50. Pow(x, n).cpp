#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double myPow(double x, int n) {

        long long num = n;

        if (num < 0) {
            x = 1 / x;
            num = -num;
        }

        double ans = 1;

        for (; num > 0; num = num / 2) {

            if (num % 2 == 1) {
                ans = ans * x;
            }

            x = x * x;
        }

        return ans;
    }
};

int main() {
    Solution sol;
    cout << "myPow(2.0, 10): " << sol.myPow(2.0, 10) << endl;
    cout << "myPow(2.1, 3): " << sol.myPow(2.1, 3) << endl;
    cout << "myPow(2.0, -2): " << sol.myPow(2.0, -2) << endl;

    return 0;
}
