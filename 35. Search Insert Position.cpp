#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int n = nums.size();
        int low = 0;
        int high = n - 1;
        int ans = n;

        for (; low <= high;) {
            int mid = low + (high - low) / 2;

            if (nums[mid] >= target) {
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
    vector<int> nums = {1, 3, 5, 6};
    cout << "Insert Position (5): " << sol.searchInsert(nums, 5) << endl;
    cout << "Insert Position (2): " << sol.searchInsert(nums, 2) << endl;
    cout << "Insert Position (7): " << sol.searchInsert(nums, 7) << endl;

    return 0;
}
