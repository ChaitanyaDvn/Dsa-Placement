#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        unordered_map<int, int> freq;
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        for (auto x : freq) {
            if (x.second > nums.size() / 3) {
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {3, 2, 3};
    vector<int> res1 = sol.majorityElement(nums1);
    cout << "Majority (> n/3) for nums1: ";
    for (int x : res1) cout << x << " ";
    cout << endl;

    vector<int> nums2 = {1, 2};
    vector<int> res2 = sol.majorityElement(nums2);
    cout << "Majority (> n/3) for nums2: ";
    for (int x : res2) cout << x << " ";
    cout << endl;

    return 0;
}
