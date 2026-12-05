#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {

        int low = 0;
        int high = arr.size() - 1;

        for (; low <= high; ) {

            int mid = low + (high - low) / 2;

            int missing = arr[mid] - (mid + 1);

            if (missing < k) {
                low = mid + 1;
            }
            else {
                high = mid - 1;
            }
        }

        return low + k;
    }
};

int main() {
    Solution sol;
    vector<int> arr1 = {2, 3, 4, 7, 11};
    cout << "5th Missing (arr1): " << sol.findKthPositive(arr1, 5) << endl;

    vector<int> arr2 = {1, 2, 3, 4};
    cout << "2nd Missing (arr2): " << sol.findKthPositive(arr2, 2) << endl;

    return 0;
}
