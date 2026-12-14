#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findPeakElement(vector<int>& nums) {

        int low = 0;
        int high = nums.size() - 1;

        for (; low < high; ) {

            int mid = low + (high - low) / 2;

            if (nums[mid] < nums[mid + 1]) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return low;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 3, 1};
    cout << "Peak Index (nums1): " << sol.findPeakElement(nums1) << endl;

    vector<int> nums2 = {1, 2, 1, 3, 5, 6, 4};
    cout << "Peak Index (nums2): " << sol.findPeakElement(nums2) << endl;

    return 0;
}
