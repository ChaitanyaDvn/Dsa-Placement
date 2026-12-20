#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    int countSubarrays(vector<int>& nums, long long mid) {

        int count = 1;
        long long sum = 0;

        for (int i = 0; i < nums.size(); i++) {

            if (sum + nums[i] <= mid) {
                sum += nums[i];
            }
            else {
                count++;
                sum = nums[i];
            }
        }

        return count;
    }

    int splitArray(vector<int>& nums, int k) {

        long long low = 0;
        long long high = 0;

        for (int i = 0; i < nums.size(); i++) {
            low = max(low, (long long)nums[i]);
            high += nums[i];
        }

        for (; low < high; ) {

            long long mid = low + (high - low) / 2;

            int count = countSubarrays(nums, mid);

            if (count > k) {
                low = mid + 1;
            }
            else {
                high = mid;
            }
        }

        return (int)low;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {7, 2, 5, 10, 8};
    cout << "Split Array Largest Sum (nums1, k=2): " << sol.splitArray(nums1, 2) << endl;

    vector<int> nums2 = {1, 2, 3, 4, 5};
    cout << "Split Array Largest Sum (nums2, k=2): " << sol.splitArray(nums2, 2) << endl;

    return 0;
}
