#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        int n = nums.size();
        for (int start = 0; start < n; start++) {

            vector<int> temp;
            
            for (int i = start; i < n; i++) {
                temp.push_back(nums[i]);
            }
            for (int i = 0; i < start; i++) {
                temp.push_back(nums[i]);
            }
            bool sorted = true;

            for (int i = 0; i < n - 1; i++) {
                if (temp[i] > temp[i + 1]) {
                    sorted = false;
                    break;
                }
            }


            if (sorted == true) {
                return true;
            }
        }

        return false;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {3, 4, 5, 1, 2};
    cout << "Check (nums1): " << (sol.check(nums1) ? "true" : "false") << endl;

    vector<int> nums2 = {2, 1, 3, 4};
    cout << "Check (nums2): " << (sol.check(nums2) ? "true" : "false") << endl;

    return 0;
}
