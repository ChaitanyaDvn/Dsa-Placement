#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortColors(vector<int>& nums) {
        map<int,int>mp;
        for(int i = 0;i< nums.size();i++){
            mp[nums[i]]++;
        }
        int index =0;
        for(auto x: mp){
            for(int j = 0;j<x.second;j++){
                nums[index]=x.first;
                index++;
            }
        }
    }
};

int main() {
    Solution sol;
    vector<int> nums = {2, 0, 2, 1, 1, 0};
    sol.sortColors(nums);

    cout << "Sorted Colors: ";
    for (int x : nums) cout << x << " ";
    cout << endl;

    return 0;
}
