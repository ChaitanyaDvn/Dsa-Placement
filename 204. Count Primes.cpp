#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countPrimes(int n) {

        if (n <= 2) return 0;

        vector<bool> isPrime(n, true);

        isPrime[0] = false;
        isPrime[1] = false;

        for (int i = 2; i * i < n; i++) {

            if (isPrime[i]) {

                for (int j = i * i; j < n; j += i) {
                    isPrime[j] = false;
                }
            }
        }


        int count = 0;

        for (int i = 2; i < n; i++) {
            if (isPrime[i]) {
                count++;
            }
        }

        return count;
    }
};

int main() {
    Solution sol;
    cout << "Primes < 10: " << sol.countPrimes(10) << endl;
    cout << "Primes < 0: " << sol.countPrimes(0) << endl;
    cout << "Primes < 1: " << sol.countPrimes(1) << endl;

    return 0;
}
