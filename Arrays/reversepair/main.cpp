#include <bits/stdc++.h>
using namespace std;

// Brute Force   hint - a[i] > a[j] and i < j   tc - O(n^2) sc - O(i)
//  int numberOfInversions(vector<int> &arr)
//  {
//      int n = arr.size();
//      int count = 0;
//      for (int i = 0; i < n; i++) {
//          for (int j = i+1; j < n; j++) {
//              if (arr[i] > (2 * arr[j]) && i < j) count++;
//          }
//      }
//      return count;
//  }

// better -- using merger sort recursive algo
int countPair(vector<int> &arr, int low, int mid, int high)
{
    int count = 0;
    int right = mid + 1;

    for (int i = low; i <= mid; i++)
    {
        while (right <= high && arr[i] > (2 * arr[right]))
        {
            right++;
            
        }
        count += (right - (mid + 1));
    }
    return count;
}
