#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int mySqrt(int x) {
        int low = 0;
        int high = x;
        int ans = 0;

        for (; low <= high; ) {
            int mid = low + (high - low) / 2;

            if (1LL * mid * mid <= x) {
                ans = mid;
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    cout << "Sqrt(4): " << sol.mySqrt(4) << endl;
    cout << "Sqrt(8): " << sol.mySqrt(8) << endl;
    cout << "Sqrt(2147395599): " << sol.mySqrt(2147395599) << endl;

    return 0;
}
