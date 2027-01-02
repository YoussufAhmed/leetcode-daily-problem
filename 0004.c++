// Data : Jan / 1 / 2027
// problem link : https://leetcode.com/problems/second-largest-digit-in-a-string/description/

#include <bits/stdc++.h>
using namespace std;





class Solution {
public:
    int secondHighest(string s) {
        set<int> ss;
        for(int i=0; i<s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                ss.insert(s[i] - '0');
            }
        }
        if(ss.size() > 1){
            auto it = ss.end();
            it-- = it--;
            return *it;
        }
          
        return -1;
    }
};


// Another solution

class Solution {
public:
    int secondHighest(string s) {
        int F_larg = -1, S_larg = -1;
        for(int i=0; i<s.size(); i++){
            if(s[i] >= '0' && s[i] <= '9'){
                int candidate = s[i] - '0';
                if(candidate > F_larg){
                    S_larg = F_larg;
                    F_larg = candidate;
                }else if(candidate > S_larg && candidate != F_larg) S_larg = candidate;
            }
        }

        return S_larg;
    }
};