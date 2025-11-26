#include <iostream>
using namespace std;

void reverseArr(int** arr, int size) {
    for (int i = 0; i < size / 2; i++) {
        int* temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int* arr[n];
    for (int i = 0; i < n; i++) {
        arr[i] = new int;
        cin >> *arr[i];
    }

    reverseArr(arr, n);

    for (int i = 0; i < n; i++) {
        cout << *arr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < n; i++)
        delete arr[i];

    return 0;
}
