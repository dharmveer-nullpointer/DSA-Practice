#include <bits/stdc++.h>
using namespace std;
// brute
int buySellStocks(vector<int> &nums, int n)
{
    int profit = 0;
    for (int i = 1; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            int cost = nums[i] - nums[j];
            profit = max(profit, cost);
        }
    }
    return profit;
}
