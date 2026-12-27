#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        unordered_map<int, int> freq;
        vector<int> ans;

        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i]]++;
        }

        for (auto x : freq) {
            if (x.second == 1) {
                ans.push_back(x.first);
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 1, 3, 2, 5};
    vector<int> res1 = sol.singleNumber(nums1);
    cout << "Single Number III (1): ";
    for (int x : res1) cout << x << " ";
    cout << endl;

    vector<int> nums2 = {-1, 0};
    vector<int> res2 = sol.singleNumber(nums2);
    cout << "Single Number III (2): ";
    for (int x : res2) cout << x << " ";
    cout << endl;

    return 0;
}
