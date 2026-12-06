#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int myAtoi(string s) {
        int i = 0;

        for (; i < s.size() && s[i] == ' '; i++);

        int sign = 1;

        if (i < s.size() && s[i] == '-') {
            sign = -1;
            i++;
        }
        else if (i < s.size() && s[i] == '+') {
            i++;
        }

        long long answer = 0;
        long long limit = (sign == -1) ? 2147483648LL : 2147483647LL;

        for (; i < s.size() && s[i] >= '0' && s[i] <= '9'; i++) {
            int digit = s[i] - '0';

 
            if (answer > limit / 10 ||
                (answer == limit / 10 && digit > limit % 10)) {
                return (sign == -1) ? INT_MIN : INT_MAX;
            }

            answer = answer * 10 + digit;
        }

        return sign * answer;
    }
};

int main() {
    Solution sol;
    cout << "myAtoi('42'): " << sol.myAtoi("42") << endl;
    cout << "myAtoi('   -42'): " << sol.myAtoi("   -42") << endl;
    cout << "myAtoi('4193 with words'): " << sol.myAtoi("4193 with words") << endl;

    return 0;
}
