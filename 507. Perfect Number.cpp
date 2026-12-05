#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool checkPerfectNumber(int num) {
        if(num <=1){
            return false;
        }
        int sum = 1;
        for( int i = 2;i<=num/i;i++){
            if(num %i ==0){
                sum+=i;

            if(i!= num/i){
                sum+= num/i;
            }
        }
    }
    return sum == num;
    }
};

int main() {
    Solution sol;
    cout << "checkPerfectNumber(28): " << (sol.checkPerfectNumber(28) ? "true" : "false") << endl;
    cout << "checkPerfectNumber(7): " << (sol.checkPerfectNumber(7) ? "true" : "false") << endl;

    return 0;
}
