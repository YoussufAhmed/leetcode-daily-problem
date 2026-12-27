// Data : Des / 26 / 2026
// problem link : https://leetcode.com/problems/toggle-light-bulbs/?envType=daily-question&envId=2026-12-26

#include <bits/stdc++.h>
using namespace std;





class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int, int> m;
        for(int i=0; i<bulbs.size(); i++){
            m[bulbs[i]]++;
        }

        vector<int> ans;

        auto it = m.begin();
        while(it != m.end()){
            if(it->second % 2 != 0)
               ans.push_back(it->first);
            it++;
        }

        return ans;
    }
};


int main(void){
    Solution s;
    vector<int> num = {100,100};

    vector<int> ans = s.toggleLightBulbs(num);

    for(int i=0; i<ans.size(); i++){
        cout << ans[i] << " ";
    }cout << endl;
}