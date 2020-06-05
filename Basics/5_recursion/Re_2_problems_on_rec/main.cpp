#include <bits/stdc++.h>
using namespace std;

//print the name n times
void printName(int i,string name, int n) {
    if (i > n) return;
    cout << name << endl;
    printName(i + 1,name, n);
}
