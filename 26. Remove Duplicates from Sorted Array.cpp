#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()==0){
         return 0;
        }
        int i = 0;
        int j = 1;
        for (; j < nums.size(); j++) {

            if (nums[i] != nums[j]) {

                i++;

                nums[i] = nums[j];
            }
        }

        return i + 1;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 1, 2};
    int k1 = sol.removeDuplicates(nums1);
    cout << "Unique count (nums1): " << k1 << endl;

    vector<int> nums2 = {0, 0, 1, 1, 1, 2, 2, 3, 3, 4};
    int k2 = sol.removeDuplicates(nums2);
    cout << "Unique count (nums2): " << k2 << endl;

    return 0;
}
