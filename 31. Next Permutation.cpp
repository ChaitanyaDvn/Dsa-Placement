#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n = nums.size();
        int idx = -1;
        for(int i = n -2;i>=0;i--){
            if(nums[i]<nums[i+1]){
                idx =i;
                break;
            }
        }
        if(idx!= -1){
            for(int i = n-1;i>idx;i--){
                if(nums[i]>nums[idx]){
                    swap(nums[i],nums[idx]);
                    break;
                }
            }
        }
         reverse(nums.begin() + idx + 1, nums.end());
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 3};
    sol.nextPermutation(nums1);
    cout << "Next Permutation (1,2,3): ";
    for (int x : nums1) cout << x << " ";
    cout << endl;

    vector<int> nums2 = {3, 2, 1};
    sol.nextPermutation(nums2);
    cout << "Next Permutation (3,2,1): ";
    for (int x : nums2) cout << x << " ";
    cout << endl;

    return 0;
}
