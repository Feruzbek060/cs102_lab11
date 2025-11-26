#include <iostream>
#include <vector>
using namespace std;

int countValid(int* arr[], int size) {
    int count = 0;
    int** p = arr;

    for (int i = 0; i < size; i++, p++) {
        if (*p != nullptr)
            count++;
    }
    return count;
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;
    int* arr[n];
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
    }

    cout << "Valid pointers: " << countValid(arr, 5) << endl;
    return 0;
}
