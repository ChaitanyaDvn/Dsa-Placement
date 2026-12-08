#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isPalindrome(int x) {
        if(x<0){
            return false;
        }
        int original = x;
        long long rev = 0;
        for(;x>0;x=x/10){
            int digit = x %10;
            rev = rev*10 + digit;
        }
        return original == rev;
    }
};

int main() {
    Solution sol;
    cout << "isPalindrome(121): " << (sol.isPalindrome(121) ? "true" : "false") << endl;
    cout << "isPalindrome(-121): " << (sol.isPalindrome(-121) ? "true" : "false") << endl;
    cout << "isPalindrome(10): " << (sol.isPalindrome(10) ? "true" : "false") << endl;

    return 0;
}
