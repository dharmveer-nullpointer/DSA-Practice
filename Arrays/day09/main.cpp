#include <bits/stdc++.h>
using namespace std;

//bruteforce
void unionSorted(vector<int>& nums1, vector<int>& nums2) {
    vector<int> unionArray;
    set<int> unionSt;
    for (int i = 0; i < n1; i++) {
        unionSt.insert(nums1[i]);
    }
    for (int i = 0; i < n2; i++) {
        unionSt.insert(nums2[i]);
    }
    int i = 0;
    for (auto it : unionSt) {
        unionArray.push_back(it);
    }

    for (auto it : unionArray) {
        cout << it << " ";
    }
    cout << endl;
}
