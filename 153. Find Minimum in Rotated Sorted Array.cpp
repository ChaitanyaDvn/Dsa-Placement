#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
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

        return nums[low];
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {3, 4, 5, 1, 2};
    cout << "Min (nums1): " << sol.findMin(nums1) << endl;

    vector<int> nums2 = {4, 5, 6, 7, 0, 1, 2};
    cout << "Min (nums2): " << sol.findMin(nums2) << endl;

    vector<int> nums3 = {11, 13, 15, 17};
    cout << "Min (nums3): " << sol.findMin(nums3) << endl;

    return 0;
}
