#include <bits/stdc++.h>
using namespace std;
//bruteforce
vector<int> twoSum(vector<int>& nums, int n) {
    int target = 14;
    for (int i = 0; i < n; i++) {
        for(int j = i+1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                return {i , j};
            }

        }
    }
    return {};
}
