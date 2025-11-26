#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    int* p = arr;
    int* end = arr + size;
    while (p < end) {
        if (*p < 0) *p = 0;
        p++;
    }
}

int main() {
    int arr[] = {5, -3, 7, -1, 0};
    int size = sizeof(arr) / sizeof(arr[0]);

    fixNeg(arr, size);

    for (int* p = arr; p < arr + size; p++) {
        cout << *p << " ";
    }
    cout << endl;

    return 0;
}
