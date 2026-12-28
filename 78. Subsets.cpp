#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void solve(int index, vector<int>& nums,
               vector<int>& current, vector<vector<int>>& ans) {

        if (index == nums.size()) {
            ans.push_back(current);
            return;
        }

        // Include the current element
        current.push_back(nums[index]);
        solve(index + 1, nums, current, ans);

        // Undo the choice
        current.pop_back();

        // Exclude the current element
        solve(index + 1, nums, current, ans);
    }

    vector<vector<int>> subsets(vector<int>& nums) {

        vector<vector<int>> ans;
        vector<int> current;

        solve(0, nums, current, ans);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> nums = {1, 2, 3};
    vector<vector<int>> res = sol.subsets(nums);
    cout << "Total subsets: " << res.size() << endl;

    return 0;
}
