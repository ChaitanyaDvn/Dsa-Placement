#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKRotation(vector<int>& nums) {

        int low = 0;
        int high = nums.size() - 1;

        for (; low < high; ) {

            int mid = low + (high - low) / 2;

            if (nums[mid] > nums[high]) {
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
    vector<int> nums1 = {4, 5, 6, 7, 0, 1, 2, 3};
    cout << "Rotations (nums1): " << sol.findKRotation(nums1) << endl;

    vector<int> nums2 = {3, 4, 5, 1, 2};
    cout << "Rotations (nums2): " << sol.findKRotation(nums2) << endl;

    return 0;
}
