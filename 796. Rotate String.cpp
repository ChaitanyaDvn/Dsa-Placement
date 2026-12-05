#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s.length() != goal.length()){
            return false;
        }
        string doubled = s+s;
        return doubled.find(goal) != string::npos;
    }
};

int main() {
    Solution sol;
    cout << "rotateString('abcde', 'cdeab'): " << (sol.rotateString("abcde", "cdeab") ? "true" : "false") << endl;
    cout << "rotateString('abcde', 'abced'): " << (sol.rotateString("abcde", "abced") ? "true" : "false") << endl;

    return 0;
}
