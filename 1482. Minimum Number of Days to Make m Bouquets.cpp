#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minDays(vector<int>& bloomDay, int m, int k) {

        int n = bloomDay.size();

        if (1LL * m * k > n) {
            return -1;
        }

        int low = *min_element(bloomDay.begin(), bloomDay.end());
        int high = *max_element(bloomDay.begin(), bloomDay.end());

        int ans = -1;

        for (; low <= high; ) {

            int mid = low + (high - low) / 2;

            int count = 0;
            int bouquets = 0;

            for (int i = 0; i < n; i++) {

                if (bloomDay[i] <= mid) {
                    count++;

                    if (count == k) {
                        bouquets++;
                        count = 0;
                    }
                }
                else {
                    count = 0;
                }
            }

            if (bouquets >= m) {
                ans = mid;
                high = mid - 1;
            }
            else {
                low = mid + 1;
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> bloomDay1 = {1, 10, 3, 10, 2};
    cout << "Min Days (1): " << sol.minDays(bloomDay1, 3, 1) << endl;

    vector<int> bloomDay2 = {1, 10, 3, 10, 2};
    cout << "Min Days (2): " << sol.minDays(bloomDay2, 3, 2) << endl;

    vector<int> bloomDay3 = {7, 7, 7, 7, 12, 7, 7};
    cout << "Min Days (3): " << sol.minDays(bloomDay3, 2, 3) << endl;

    return 0;
}
