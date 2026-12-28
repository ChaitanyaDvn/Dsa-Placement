#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    void solve(int index, vector<int>& candidates, int target,
               vector<int>& current, vector<vector<int>>& ans) {

        if (target == 0) {
            ans.push_back(current);
            return;
        }

        if (index == candidates.size()) {
            return;
        }

        // Pick the current element
        if (candidates[index] <= target) {

            current.push_back(candidates[index]);

            solve(index, candidates, target - candidates[index], current, ans);

            current.pop_back();
        }

        // Do not pick the current element
        solve(index + 1, candidates, target, current, ans);
    }

    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> current;

        solve(0, candidates, target, current, ans);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> candidates = {2, 3, 6, 7};
    vector<vector<int>> res = sol.combinationSum(candidates, 7);
    cout << "Combination Sum count: " << res.size() << endl;

    return 0;
}
