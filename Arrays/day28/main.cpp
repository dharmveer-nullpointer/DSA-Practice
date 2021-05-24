#include <bits/stdc++.h>
using namespace std;
// type I - to print the specific element of given row
int ncr(int row, int col)
{
    int res = 1;
    for (int i = 0; i < col; i++)
    {
        res = res * (row - i);
        res = res / (i + 1);
    }
    return res;
}

// type II - to print the nth row
void nthRow(int n)
{
    for (int col = 1; col <= n; col++)
    {
        cout << ncr(n - 1, col - 1) << " ";
    }
}

