#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {
        for (int i = 0; i <= x; i++) {
            if (1LL * i * i > x) {
                return i - 1;
            }
        }

        return x;
    }
};

int main() {
    Solution sol;
    cout << "Sqrt(4): " << sol.mySqrt(4) << endl;
    cout << "Sqrt(8): " << sol.mySqrt(8) << endl;
    cout << "Sqrt(0): " << sol.mySqrt(0) << endl;

    return 0;
}
