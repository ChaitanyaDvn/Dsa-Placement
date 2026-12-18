#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {

        if (s.size() != t.size()) {
            return false;
        }

        vector<int> freq(26, 0);

        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
            freq[t[i] - 'a']--;
        }

        for (int i = 0; i < 26; i++) {
            if (freq[i] != 0) {
                return false;
            }
        }

        return true;
    }
};

int main() {
    Solution sol;
    cout << "isAnagram('anagram', 'nagaram'): " << (sol.isAnagram("anagram", "nagaram") ? "true" : "false") << endl;
    cout << "isAnagram('rat', 'car'): " << (sol.isAnagram("rat", "car") ? "true" : "false") << endl;

    return 0;
}
