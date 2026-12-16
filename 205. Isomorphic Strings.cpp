#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool isIsomorphic(string s, string t) {
       if (s.length()!= t.length()){
        return false;
       } 
       unordered_map <char,char>mp1; 
       unordered_map <char,char>mp2;
       for( int i = 0;i < s.length(); i++){
         char a = s[i];
         char b = t[i];
         if(mp1.find(a)!= mp1.end() && mp1[a]!= b){
            return false;
         }
          if(mp2.find(b)!= mp2.end() && mp2[b]!= a){
            return false;
       }
       mp1[a] = b;
       mp2[b] = a;
    }
    return true;
    }
};

int main() {
    Solution sol;
    cout << "isIsomorphic('egg', 'add'): " << (sol.isIsomorphic("egg", "add") ? "true" : "false") << endl;
    cout << "isIsomorphic('foo', 'bar'): " << (sol.isIsomorphic("foo", "bar") ? "true" : "false") << endl;
    cout << "isIsomorphic('paper', 'title'): " << (sol.isIsomorphic("paper", "title") ? "true" : "false") << endl;

    return 0;
}
