#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<string> commonChars(vector<string>& words) {

        unordered_map<char, int> common;

        // Count characters in the first word
        for (int i = 0; i < words[0].size(); i++) {
            common[words[0][i]]++;
        }

        // Compare with the remaining words
        for (int i = 1; i < words.size(); i++) {

            unordered_map<char, int> freq;

            // Count characters in the current word
            for (int j = 0; j < words[i].size(); j++) {
                freq[words[i][j]]++;
            }

            // Keep the minimum frequency
            for (auto x : common) {
                common[x.first] = min(common[x.first], freq[x.first]);
            }
        }

        vector<string> ans;

        // Build the answer
        for (auto x : common) {
            for (int i = 0; i < x.second; i++) {
                ans.push_back(string(1, x.first));
            }
        }

        return ans;
    }
};

int main() {
    Solution sol;
    vector<string> words = {"bella", "label", "roller"};
    vector<string> res = sol.commonChars(words);
    cout << "Common Chars: ";
    for (const string& s : res) cout << s << " ";
    cout << endl;

    return 0;
}
