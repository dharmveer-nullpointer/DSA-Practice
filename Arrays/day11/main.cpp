#include <bits/stdc++.h>
using namespace std;
//bruteforce
int missing(vector<int>& nums, int n) {
    for (int i = 0; i < n+1; i++) {
        int flag = 0;
        for (int j = 0; j < n; j++) {
            if (i == nums[j]){
                flag = 1;
                break;
            }
        }
        if(flag == 0) return i;
    }
    return -1;  
}
