#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        
        if (strs.empty()){
            return "";
        }
        for(int i= 0;i< strs[0].length();i++){
            for(int j = 1;j<strs.size();j++){
                if(i>=strs[j].length()||strs[j][i]!=strs[0][i]){
                    return strs[0].substr(0,i);
                }
            }
        }
        return strs[0];
    }
};

int main() {
    Solution sol;
    vector<string> strs1 = {"flower", "flow", "flight"};
    cout << "LCP (strs1): " << sol.longestCommonPrefix(strs1) << endl;

    vector<string> strs2 = {"dog", "racecar", "car"};
    cout << "LCP (strs2): " << sol.longestCommonPrefix(strs2) << endl;

    return 0;
}
