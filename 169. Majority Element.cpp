#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int majorityElement(vector<int>& nums) {
        unordered_map<int,int> freq;
        for(int i = 0;i<nums.size();i++){
            freq[nums[i]]++;
        }
        for(auto x:freq){
            if(x.second>nums.size()/2){
                return x.first;
            }
        }
        return -1;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {3, 2, 3};
    cout << "Majority (nums1): " << sol.majorityElement(nums1) << endl;

    vector<int> nums2 = {2, 2, 1, 1, 1, 2, 2};
    cout << "Majority (nums2): " << sol.majorityElement(nums2) << endl;

    return 0;
}
