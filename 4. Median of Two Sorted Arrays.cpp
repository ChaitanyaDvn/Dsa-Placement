#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        if (nums1.size() > nums2.size()) {
            swap(nums1, nums2);
        }

        int m = nums1.size();
        int n = nums2.size();

        int leftSize = (m + n + 1) / 2;

        int low = 0;
        int high = m;

        for (; low <= high; ) {

            int i = low + (high - low) / 2;
            int j = leftSize - i;

            int l1 = (i == 0) ? INT_MIN : nums1[i - 1];
            int r1 = (i == m) ? INT_MAX : nums1[i];

            int l2 = (j == 0) ? INT_MIN : nums2[j - 1];
            int r2 = (j == n) ? INT_MAX : nums2[j];

            if (l1 <= r2 && l2 <= r1) {

                if ((m + n) % 2 == 1) {
                    return max(l1, l2);
                }

                return ((double)max(l1, l2) + min(r1, r2)) / 2.0;
            }

            else if (l1 > r2) {
                high = i - 1;
            }

            else {
                low = i + 1;
            }
        }

        return 0.0;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 3}, nums2 = {2};
    cout << "Median (1): " << sol.findMedianSortedArrays(nums1, nums2) << endl;

    vector<int> nums3 = {1, 2}, nums4 = {3, 4};
    cout << "Median (2): " << sol.findMedianSortedArrays(nums3, nums4) << endl;

    return 0;
}
