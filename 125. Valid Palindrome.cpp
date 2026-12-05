#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(string s) {
        
      int left = 0;
      int right = s.length()-1;
        
        for (;left < right; ) {
            if (!isalnum(s[left])) {
                left++;
            }

            else if (!isalnum(s[right])){
                right--;
            }

            else{
                if(tolower(s[left]) != tolower(s[right])){
                    return false;
                }
                left++;
                right--;
            }
        
        }

        return true;
    }
};

int main() {
    Solution sol;
    cout << "Valid Palindrome 1: " << (sol.isPalindrome("A man, a plan, a canal: Panama") ? "true" : "false") << endl;
    cout << "Valid Palindrome 2: " << (sol.isPalindrome("race a car") ? "true" : "false") << endl;

    return 0;
}
