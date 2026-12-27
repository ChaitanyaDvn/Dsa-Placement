#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {

        unordered_map<int, int> index;

        for (int i = 0; i < nums.size(); i++) {

            if (index.find(nums[i]) != index.end()) {

                if (i - index[nums[i]] <= k) {
                    return true;
                }
            }

            index[nums[i]] = i;
        }

        return false;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 3, 1};
    cout << "Contains Nearby Duplicate (1): " << (sol.containsNearbyDuplicate(nums1, 3) ? "true" : "false") << endl;

    vector<int> nums2 = {1, 0, 1, 1};
    cout << "Contains Nearby Duplicate (2): " << (sol.containsNearbyDuplicate(nums2, 1) ? "true" : "false") << endl;

    vector<int> nums3 = {1, 2, 3, 1, 2, 3};
    cout << "Contains Nearby Duplicate (3): " << (sol.containsNearbyDuplicate(nums3, 2) ? "true" : "false") << endl;

    return 0;
}
