#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

int nextSum(int n){
    int sum = 0;
    while(n > 0){
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }
    return sum;
}

    bool isHappy(int n) {
        // flyod loop detection
        int slow = n;
        int fast = nextSum(n);

        while(slow != fast && fast != 1){
            slow = nextSum(slow);
            fast = nextSum(nextSum(fast));
        }
        return fast == 1;
    }
};

int main() {
    Solution sol;
    cout << "isHappy(19): " << (sol.isHappy(19) ? "true" : "false") << endl;
    cout << "isHappy(2): " << (sol.isHappy(2) ? "true" : "false") << endl;

    return 0;
}
