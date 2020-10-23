#include <bits/stdc++.h>
using namespace std;

int parti(vector<int> &arr, int low, int high)
{
    int pivot = low;
    int i = low;
    int j = high;

    while (i < j)
    {
        while (arr[i] <= arr[pivot] && i <= high - 1)
        {
            i++;
        }
        while (arr[j] > arr[pivot] && j >= low + 1)
        {
            j--;
        }
        if (i < j)
        {
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[j], arr[pivot]);
    return j;
}

