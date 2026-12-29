#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string reverseOnlyLetters(string s) {

        int left = 0;
        int right = s.size() - 1;

        for (; left < right; ) {

            if (!isalpha((unsigned char)s[left])) {
                left++;
            }
            else if (!isalpha((unsigned char)s[right])) {
                right--;
            }
            else {
                swap(s[left], s[right]);
                left++;
                right--;
            }
        }

        return s;
    }
};

int main() {
    Solution sol;
    cout << "Reverse Only Letters (1): " << sol.reverseOnlyLetters("ab-cd") << endl;
    cout << "Reverse Only Letters (2): " << sol.reverseOnlyLetters("a-bC-dEf-ghIj") << endl;

    return 0;
}
