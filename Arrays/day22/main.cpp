#include <bits/stdc++.h>
using namespace std;

void printLeader(vector<int> &nums) {
  vector<int> leaders;
  int n = nums.size();
  for (int i = 0; i < n; i++) {
    bool leader = true;
    for (int j = i + 1; j < n; j++) {
      if (nums[i] < nums[j]) {
        leader = false;
        break;
      } 
    }
    if (leader == true) {
      leaders.push_back(nums[i]);
    }
  }
  for (auto x : leaders) {
    cout << x << " ";
  }
}

