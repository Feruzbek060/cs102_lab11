#include <iostream>
using namespace std;
int sum2D(int** m, int r, int c) {
    int sum = 0;

    return sum;
}
int main() {
    int rows = 3, cols = 3;
    int arr[3][3]={
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    int *ptr = &arr[0][0];
    int row_num = 1, col_num = 1;
    cout << "The a[2,2] = " << *(ptr + row_num*cols + col_num) << endl;

    // cout <<"Sum: " << sum2D(&ptr, rows, cols);
    return 0;
}