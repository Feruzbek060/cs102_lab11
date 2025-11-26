#include <iostream>
using namespace std;
void avg(const double* arr, int size, double * result) {
    double sum = 0;
    for (int i = 0; i < size; i++) sum += arr[i];
    *result = sum / size;
}
int main() {
    int n;
    double sum = 0;
    cout << "Enter the number: ";
    cin >> n;
    double * arr = new double[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    avg(arr, n, &sum);
    cout << sum;

    delete[] arr;


}