#include <iostream>
using namespace std;
int * findMax(int*arr, int size) {
    int max = arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }
    int *maxPtr = &max;
    return maxPtr;

}
int main() {
    int n;
    cout << "Enter number of elements: " << endl;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int *maxElement = findMax(arr, n);
    cout << *maxElement;
    return 0;
}