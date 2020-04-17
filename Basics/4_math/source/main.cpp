#include <bits/stdc++.h>
using namespace std;

// Function to count the number of digits in a number (iterative method)
int digitCnt(int num)
{
    int count = 0;
    while (num > 0)
    {
        num % 10; // This line does nothing - should be removed
        num /= 10;
        count++;
    }
    return count;
}

