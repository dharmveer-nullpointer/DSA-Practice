#include <bits/stdc++.h>
using namespace std;
// bruteforce
int maxSubarraySum(vector<int> &nums, int n)
{
    int sum = 0;
    int maxSum = 0;
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum += nums[j];
            maxSum = max(maxSum, sum);
        }
    }
    return maxSum;
}

