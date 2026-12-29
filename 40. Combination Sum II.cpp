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

        for (int i = index; i < candidates.size(); i++) {

            // Skip duplicate elements
            if (i > index && candidates[i] == candidates[i - 1]) {
                continue;
            }

            // No need to explore larger elements
            if (candidates[i] > target) {
                break;
            }

            // Pick the element
            current.push_back(candidates[i]);

            solve(i + 1, candidates, target - candidates[i], current, ans);

            // Backtrack
            current.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        vector<vector<int>> ans;
        vector<int> current;

        sort(candidates.begin(), candidates.end());

        solve(0, candidates, target, current, ans);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<int> candidates = {10, 1, 2, 7, 6, 1, 5};
    vector<vector<int>> res = sol.combinationSum2(candidates, 8);
    cout << "Combination Sum II count: " << res.size() << endl;

    return 0;
}
