#include <bits/stdc++.h>
using namespace std;

//brute force
int secondLargestBruteForce(vector<int>& nums)
{
    sort(nums.begin(), nums.end());
    int largest = nums[n - 1];
    int secondLargest;
    for (int i = n - 2; i >= 0; i--)
    {
        if (nums[i] != largest)
        {
            secondLargest = nums[i];
            break;
        }
    }
    return secondLargest;
}
