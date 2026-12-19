#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int missingNumber(vector<int>& nums) {
       sort(nums.begin(),nums.end());
       for(int i= 0;i<nums.size();i++){
        int value = nums[i];
        if(value != i){
            return i;
        }
       } return nums.size();
    } 
};

int main() {
    Solution sol;
    vector<int> nums1 = {3, 0, 1};
    cout << "Missing (nums1): " << sol.missingNumber(nums1) << endl;

    vector<int> nums2 = {9, 6, 4, 2, 3, 5, 7, 0, 1};
    cout << "Missing (nums2): " << sol.missingNumber(nums2) << endl;

    return 0;
}
