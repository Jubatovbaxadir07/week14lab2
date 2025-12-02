#include <iostream>
using namespace std;

//Problem 1
// int main() {
//     int a=3, b=7, c=10;
//     int *ptra = &a;
//     int *ptrb = &b;
//     int *ptrc = &c;
//     int temp=*ptra;
//     *ptra = *ptrb;
//     *ptrb = *ptrc;
//     *ptrc = temp;
//     cout << *ptra << endl;
//     cout << a << endl;
//     cout << b << endl;
//     cout << c << endl;
// }

//Problem 2
// int cmpAsc(int* a, int* b) {
//     return *a - *b;
// }
// int cmpDesc(int* a, int* b) {
//     return *b - *a;
// }
// void sortWithComparator (int* arr, int n, int(*cmp)(int*, int*)) {
//     for (int i = 0; i < n-1; i++) {
//         for (int j = i+1; j < n; j++) {
//             if (cmp(arr+j, arr+i) > 0) {
//                 int temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
// }
//
// int main() {
//     int arr[] = {5, 2, 9, 1};
//     int size = sizeof(arr) / sizeof(arr[0]);
//     int arrAsc[size], arrDesc[size];
//     for (int i = 0; i < size; i++) {
//         arrAsc[i] = arr[i];
//         arrDesc[i] = arr[i];
//     }
//
//     sortWithComparator(arrAsc, size, cmpAsc);
//     cout << "Ascending: ";
//     for (int i = 0; i < size; i++) {
//         cout << arrAsc[i] << " ";
//     }
//     cout << endl;
//     sortWithComparator(arrDesc, size, cmpDesc);
//     cout << "Descending: ";
//     for (int i = 0; i < size; i++) {
//         cout << arrDesc[i] << " ";
//     }
//     cout << endl;
// }

//problem 3
//Problem 4
// int sumkth (int* arr, int n, int k) {
//     int sum = 0;
//     for (int i = 0; i < n; i += k) {
//         sum += arr[i];
//     }
//     return sum;
// }
// int main() {
//     int arr[] = {4, 1, 7, 3, 9};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int k = 2;
//     cout << sumkth(arr, n, k) << endl;
//     return 0;
// }

//Problem 5
// void insertionSort(int* arr, int n, int v) {
//     for (int i = n - 1; i > 0; i--) {
//         if (*(arr+i-1) > v) {
//             int temp = *(arr+i);
//             *(arr+i) = *(arr+i-1);
//             *(arr+i-1) = temp;
//         }
//         else {
//             *(arr+i) = v;
//             break;
//         }
//     }
//
// }
// int main() {
//     int arr[5] = {1, 4, 6, 9, 0};
//     int v = 5;
//     int n = sizeof(arr) / sizeof(arr[0]);
//     insertionSort(arr, n, v);
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
// }

//Problem 6
// void findsubarray (int* arr, int n, int target) {
//     int* left= arr;
//     int* right= arr;
//     int sum=*arr;
//     while (true) {
//         if (sum == target) {
//             cout << "Subarray: ";
//             for (int* p = left; p <= right; p++) {
//                 cout << *p << " ";
//             }
//             cout << endl;
//             return;
//         }
//         else if (sum < target) {
//             right++;
//             sum += *right;
//         }
//         else {
//             sum -= *left;
//             left++;
//         }
//     }
// }
// int main() {
//     int arr[] = {2, 3, 5, 1, 4};
//     int n = sizeof(arr) / sizeof(arr[0]);
//     int target = 6;
//     findsubarray(arr, n, target);
//     return 0;
// }

//problem 7
// int main() {
//     int m, n;
//     cin >> m >> n;
//
//     int** matrix = new int*[m];
//     for (int i = 0; i < m; i++) {
//         matrix[i] = new int[n];
//     }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cin >> matrix[i][j];
//         }
//     }
//
//     int** trans = new int*[n];
//     for (int i = 0; i < n; i++) {
//         trans[i] = new int[m];
//     }
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             trans[j][i] = matrix[i][j];
//         }
//     }
//
//     for (int i = 0; i < m; i++) {
//         for (int j = 0; j < n; j++) {
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < m; j++) {
//             cout << trans[i][j] << " ";
//         }
//         cout << endl;
//     }
//
//     for (int i = 0; i < m; i++) {
//         delete[] matrix[i];
//     }
//     delete[] matrix;
//
//     for (int i = 0; i < n; i++) {
//         delete[] trans[i];
//     }
//     delete[] trans;
//     return 0;
// }

//Problem 9

//Problem 10
// void removespace (string &s) {
//     for (int i = 0; i < s.length() ; i++) {
//         if (s[i] == ' ') {
//             s.erase(i, 1);
//         }
//     }
//     cout << s << endl;
// }
// int main() {
//     string s;
//     getline(cin, s);
//     removespace(s);
// }