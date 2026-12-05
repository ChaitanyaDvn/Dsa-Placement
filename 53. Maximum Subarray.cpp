#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int current = nums[0];
        int maxs = nums[0];
        for(int i = 1;i<nums.size();i++){
            current=max(nums[i],current+ nums[i]);
            maxs= max(maxs,current);
        }
        return maxs;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    cout << "Max Subarray Sum (nums1): " << sol.maxSubArray(nums1) << endl;

    vector<int> nums2 = {5, 4, -1, 7, 8};
    cout << "Max Subarray Sum (nums2): " << sol.maxSubArray(nums2) << endl;

    return 0;
}
