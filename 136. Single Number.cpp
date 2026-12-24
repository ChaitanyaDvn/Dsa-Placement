#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int singleNumber(vector<int>& nums) {

        unordered_map<int, int> freq;

        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        for (auto x : freq) {
            if (x.second == 1) {
                return x.first;
            }
        }

        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {2, 2, 1};
    cout << "Single Number (nums1): " << sol.singleNumber(nums1) << endl;

    vector<int> nums2 = {4, 1, 2, 1, 2};
    cout << "Single Number (nums2): " << sol.singleNumber(nums2) << endl;

    return 0;
}
