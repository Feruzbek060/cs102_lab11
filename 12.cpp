#include <iostream>
using namespace std;
bool identical(const int* a, int** bptr, int size) {
    const int *pa = a;
    int *pb=*bptr;
    const int *end = a+size;
    while (pa < end) {
        if (*pa != *pb) {
            return false;
        }
        pa++;
        pb++;
    }
    return true;
}
int main() {
    int n;
    cout << "Please enter a number: ";
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int *arr2 = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr2[i];
    }

    identical(arr, &arr2, n);
    if (identical(arr, &arr2, 4))
        cout << "identical";
    else
        cout << "not identical";

    return 0;
}
