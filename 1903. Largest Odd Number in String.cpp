#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string largestOddNumber(string num) {
        for(int i = num.length()- 1;i >=0; i--){
            int digit = num[i] - '0';
                if(digit%2 !=0){
                    return num.substr(0,i +1);
                }
            }
            return "";
        }
    };

int main() {
    Solution sol;
    cout << "Largest Odd ('52'): " << sol.largestOddNumber("52") << endl;
    cout << "Largest Odd ('4206'): " << sol.largestOddNumber("4206") << endl;
    cout << "Largest Odd ('35427'): " << sol.largestOddNumber("35427") << endl;

    return 0;
}
