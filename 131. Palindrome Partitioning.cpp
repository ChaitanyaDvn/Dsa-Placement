#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    bool isPalindrome(string& s, int left, int right) {

        for (; left < right; ) {

            if (s[left] != s[right]) {
                return false;
            }

            left++;
            right--;
        }

        return true;
    }

    void solve(int index, string& s,
               vector<string>& current,
               vector<vector<string>>& ans) {

        if (index == s.size()) {
            ans.push_back(current);
            return;
        }

        for (int i = index; i < s.size(); i++) {

            if (isPalindrome(s, index, i)) {

                current.push_back(s.substr(index, i - index + 1));

                solve(i + 1, s, current, ans);

                current.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        vector<vector<string>> ans;
        vector<string> current;

        solve(0, s, current, ans);

        return ans;
    }
};

int main() {
    Solution sol;
    vector<vector<string>> res = sol.partition("aab");
    cout << "Partitions of 'aab': " << res.size() << endl;

    return 0;
}
