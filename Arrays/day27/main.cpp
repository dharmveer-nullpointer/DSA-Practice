#include <bits/stdc++.h>
using namespace std;

//bruteforcee
int printInSpiralManner(vector<int> & nums, int k) {
    int subarray = 0;
    int n = nums.size();
    for (int i = 0; i < n; i++) {
        int sum = 0;
        for(int j = i; j < n; j++) {
            sum += nums[j]; 
            if (sum == k) {
                subarray += 1;
            }
        }

    }

    return subarray;
}
