#include <bits/stdc++.h>
using namespace std;

void bruteForce(int arr[], int n, int queries[], int q) {

    for (int i = 0; i < q; i++) {
        int x = queries[i];
        int count = 0;

        for (int j = 0; j < n; j++) {
            if (arr[j] == x) {
                count++;
            }
        }
        cout << "number " << x << " comes " << count << " times" << endl;
    }

}


void hashing(int arr[], int n, int queries[], int q) {
    int hashArr[13] = {0};
    for (int i = 0; i < n; i++) {
        hashArr[arr[i]]++;
    }

    for (int j = 0; j < q; j++) {
        int x = queries[j];
        cout << "number " << x << " comes " << hashArr[x] << " times" << endl;
    }
}

