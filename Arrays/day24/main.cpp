#include <bits/stdc++.h>
using namespace std;
// Brute Force linear treversal 
// void markRow(int i, vector<vector<int>>& matrix) { // mark rows 
//   int m = matrix[0].size();
//   for (int j = 0; j < m; j++) {
//     if (matrix[i][j] != 0) {
//       matrix[i][j] = -1; 
//     }
//   }
// }

// void markCol(int j, vector<vector<int>>& matrix) { // mark cols
//   int n = matrix.size();
//   for (int i = 0; i < n; i++) {
//     if (matrix[i][j] != 0) {
//       matrix[i][j] = -1; 
//     }
//   }
// }

// vector<vector<int>> setMatrixZero(vector<vector<int>> &matrix) {
//   int n = matrix.size(); // no of rows
//   int m = matrix[0].size(); // no of cols

//   for (int i = 0; i < n; i++) {
//     for (int j = 0; j < m; j++) {
//       if (matrix[i][j] == 0) {
//         markRow(i, matrix);
//         markCol(j, matrix);
//       }
//     }
//   }
//   for (int i = 0; i < n; i++) {
//       for (int j = 0; j < m; j++) {
//             if(matrix[i][j] == -1) {
//               matrix[i][j] = 0;
//             }
//       }
//   }
//   return matrix;
// }


