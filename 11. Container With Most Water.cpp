#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& height) {

        int left = 0;
        int right = height.size() - 1;

        int maxWater = 0;

        for (; left < right; ) {

            int width = right - left;

            int h = min(height[left], height[right]);

            int area = width * h;

            maxWater = max(maxWater, area);

            if (height[left] < height[right]) {
                left++;
            }
            else {
                right--;
            }
        }

        return maxWater;
    }
};

int main() {
    Solution sol;
    vector<int> height1 = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    cout << "Max Area (1): " << sol.maxArea(height1) << endl;

    vector<int> height2 = {1, 1};
    cout << "Max Area (2): " << sol.maxArea(height2) << endl;

    return 0;
}
