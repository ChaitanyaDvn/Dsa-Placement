#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low = 0;
        int high = nums.size() - 1;

        for (; low < high; ) {
            int mid = low + (high - low) / 2;

            if (mid % 2 == 0) {
                if (nums[mid] == nums[mid + 1]) {
                    low = mid + 2;
                } else {
                    high = mid;
                }
            } 
            else {
                if (nums[mid] == nums[mid - 1]) {
                    low = mid + 1;
                } else {
                    high = mid;
                }
            }
        }

        return nums[low];
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    cout << "Single element (nums1): " << sol.singleNonDuplicate(nums1) << endl;

    vector<int> nums2 = {3, 3, 7, 7, 10, 11, 11};
    cout << "Single element (nums2): " << sol.singleNonDuplicate(nums2) << endl;

    return 0;
}
