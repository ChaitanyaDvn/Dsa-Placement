#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {

        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        for (; low <= high; ) {

            int mid = low + (high - low) / 2;

            long long totalHours = 0;

            for (int i = 0; i < piles.size(); i++) {
                totalHours += (piles[i] + mid - 1LL) / mid;
            }

            if (totalHours <= h) {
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
    vector<int> piles1 = {3, 6, 7, 11};
    cout << "Min Eating Speed (1): " << sol.minEatingSpeed(piles1, 8) << endl;

    vector<int> piles2 = {30, 11, 23, 4, 20};
    cout << "Min Eating Speed (2): " << sol.minEatingSpeed(piles2, 5) << endl;

    vector<int> piles3 = {30, 11, 23, 4, 20};
    cout << "Min Eating Speed (3): " << sol.minEatingSpeed(piles3, 6) << endl;

    return 0;
}
