#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkIfPangram(string sentence) {

        vector<int> freq(26, 0);

        for (int i = 0; i < sentence.size(); i++) {
            freq[sentence[i] - 'a']++;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] == 0) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Solution sol;
    cout << "Pangram (1): " << (sol.checkIfPangram("thequickbrownfoxjumpsoverthelazydog") ? "true" : "false") << endl;
    cout << "Pangram (2): " << (sol.checkIfPangram("leetcode") ? "true" : "false") << endl;

    return 0;
}
