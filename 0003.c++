// Data : Des / 27 / 2026
// problem link : https://leetcode.com/problems/traffic-signal-color/

#include <bits/stdc++.h>
using namespace std;






class Solution {
public:
    string trafficSignal(int timer) {
        if(timer == 0) return "Green";
        else if(timer == 30) return "Orange";
        else if(timer > 30 && timer <= 90) return "Red";
        else return "Invalid";
    }
};