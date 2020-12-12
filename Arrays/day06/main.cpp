#include <bits/stdc++.h>
using namespace std;

//Brute Force
void rotateByKPlaces(vector<int>& nums) {
    int k = 3;
    vector<int> temp(k);
    for (int i = 0; i < k; i++) {
        temp[i] = nums[i];
    }
    int i = 0;
    for (int j = k; j < n; j++) {
        nums[i] = nums[j];
        i++;
    }
    for (int i = 0; i < k; i++) {
        nums[n-k+i] = temp[i];
    }

    for (int i = 0; i < n; i++) {
        cout << nums[i] << " ";
    }

}
