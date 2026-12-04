#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int shipWithinDays(vector<int>& weights, int days) {

        int low = *max_element(weights.begin(), weights.end());
        int high = accumulate(weights.begin(), weights.end(), 0);
        int ans = high;

        for (; low <= high; ) {

            int mid = low + (high - low) / 2;

            int daysNeeded = 1;
            int currentWeight = 0;

            for (int i = 0; i < weights.size(); i++) {

                if (currentWeight + weights[i] <= mid) {
                    currentWeight += weights[i];
                }
                else {
                    daysNeeded++;
                    currentWeight = weights[i];
                }
            }

            if (daysNeeded <= days) {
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
    vector<int> weights1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout << "Min Capacity (1): " << sol.shipWithinDays(weights1, 5) << endl;

    vector<int> weights2 = {3, 2, 2, 4, 1, 4};
    cout << "Min Capacity (2): " << sol.shipWithinDays(weights2, 3) << endl;

    vector<int> weights3 = {1, 2, 3, 1, 1};
    cout << "Min Capacity (3): " << sol.shipWithinDays(weights3, 4) << endl;

    return 0;
}
