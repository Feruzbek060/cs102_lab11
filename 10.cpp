#include <iostream>
using namespace std;

void mergeSorted(const int* a, int n, const int* b, int m, int* out) {
    const int* pa = a;
    const int* pb = b;
    int* po = out;

    while (pa < a + n && pb < b + m) {
        if (*pa <= *pb) *po++ = *pa++;
        else *po++ = *pb++;
    }

    while (pa < a + n) {
        *po++ = *pa++;
    }
    while (pb < b + m) {
        *po++ = *pb++;
    }
}

int main() {
    int n, m;
    cout << "Enter size of array n: ";
    cin >> n ;
    int* a = new int[n];
    for (int* p = a; p < a + n; p++) {
        cin >> *p;
    }
    cout << "Enter size of array m: ";
    cin >> m;
    int* b = new int[m];
    for (int* p = b; p < b + m; p++) {
        cin >> *p;
    }

    int* out = new int[n + m];

    mergeSorted(a, n, b, m, out);

    for (int* p = out; p < out + n + m; p++) {
        cout << *p << " ";
    }
    cout << endl;

    delete[] a;
    delete[] b;
    delete[] out;
}