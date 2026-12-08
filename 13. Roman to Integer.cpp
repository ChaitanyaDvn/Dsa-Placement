#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

int value(char c){
    switch(c){
     case 'I' : return 1;
     case 'V' : return 5;
     case 'X' : return 10;
     case 'L' : return 50;
     case 'C' : return 100;
     case 'D' : return 500;
     case 'M' : return 1000;
    }
    return 0;
}


    int romanToInt(string s) {
        int ans =0;
        for(int i=0; i<s.size(); i++){
                if(i+1 < s.size() && value(s[i]) < value(s[i+1])){
                    ans = ans - value(s[i]);
                }
                else{
                    ans = ans + value(s[i]);
                }
        }
        return ans;
    }
};

int main() {
    Solution sol;
    cout << "romanToInt('III'): " << sol.romanToInt("III") << endl;
    cout << "romanToInt('LVIII'): " << sol.romanToInt("LVIII") << endl;
    cout << "romanToInt('MCMXCIV'): " << sol.romanToInt("MCMXCIV") << endl;

    return 0;
}
