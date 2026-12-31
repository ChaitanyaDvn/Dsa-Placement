#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxFrequency(vector<int>& nums, int k) { 
        sort(nums.begin(), nums.end());
        int n = nums.size();
        int left = 0;
        long long sum =0;
        int ans = 1;
        for(int right = 0;right< n;right++){
            sum+=nums[right];
            for(;1ll*(right - left +1)*nums[right] - sum > k;left++){
                sum-= nums[left];
            }
             ans = max(ans, right - left + 1);
        }
           return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 4};
    cout << "Max Frequency (1): " << sol.maxFrequency(nums1, 5) << endl;

    vector<int> nums2 = {1, 4, 8, 13};
    cout << "Max Frequency (2): " << sol.maxFrequency(nums2, 5) << endl;

    return 0;
}
