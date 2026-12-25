#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {

        if (nums1.size() > nums2.size()) {
            swap(nums1, nums2);
        }

        unordered_map<int, int> freq;
        vector<int> ans;

        for (int i = 0; i < nums1.size(); i++) {
            freq[nums1[i]]++;
        }

        for (int i = 0; i < nums2.size(); i++) {

            if (freq[nums2[i]] > 0) {
                ans.push_back(nums2[i]);
                freq[nums2[i]]--;
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums1 = {1, 2, 2, 1}, nums2 = {2, 2};
    vector<int> res1 = sol.intersect(nums1, nums2);
    cout << "Intersection (1): ";
    for (int x : res1) cout << x << " ";
    cout << endl;

    vector<int> nums3 = {4, 9, 5}, nums4 = {9, 4, 9, 8, 4};
    vector<int> res2 = sol.intersect(nums3, nums4);
    cout << "Intersection (2): ";
    for (int x : res2) cout << x << " ";
    cout << endl;

    return 0;
}
