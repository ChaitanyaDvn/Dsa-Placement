#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> getRow(int rowIndex) {

        vector<int> row = {1};

        for (int i = 1; i <= rowIndex; i++) {

            vector<int> newRow;
            newRow.push_back(1);

            for (int j = 1; j < row.size(); j++) {
                newRow.push_back(row[j - 1] + row[j]);
            }

            newRow.push_back(1);

            row = newRow;
        }

        return row;
    }
};

int main() {
    Solution sol;
    int rowIndex = 3;
    vector<int> res = sol.getRow(rowIndex);

    cout << "Row " << rowIndex << ": ";
    for (int val : res) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
