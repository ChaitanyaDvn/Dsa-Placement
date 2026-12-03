#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {

        int low = 1;
        int high = *max_element(nums.begin(), nums.end());
        int ans = high;

        for (; low <= high; ) {
            int mid = low + (high - low) / 2;
            int sum = 0;

            for (int i = 0; i < nums.size(); i++) {
                sum += ceil((double)nums[i] / mid);
            }

            if (sum <= threshold) {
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
    vector<int> nums1 = {1, 2, 5, 9};
    cout << "Smallest Divisor (nums1, 6): " << sol.smallestDivisor(nums1, 6) << endl;

    vector<int> nums2 = {44, 22, 33, 11, 1};
    cout << "Smallest Divisor (nums2, 5): " << sol.smallestDivisor(nums2, 5) << endl;

    return 0;
}
