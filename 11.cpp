#include <iostream>
using namespace std;

int removeValue(int* arr, int size, int val) {
    int* read = arr;
    int* write = arr;
    int* end = arr + size;

    while (read < end) {
        if (*read != val) {
            *write = *read;
            write++;
        }
        read++;
    }

    return write - arr;
}

int main() {
    int n;
    cout << "Please enter a number: ";
    cin >> n;
    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int a;
    cout << "enter a number to remove: ";
    cin >> a;

    int size = removeValue(arr, n, a);

    for (int* p = arr; p < arr + size; p++)
        cout << *p << " ";

    return 0;
}
