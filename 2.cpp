#include <iostream>
using namespace std;
void  swapRef(int a, int b) {
    int temp=a;
    a=b;
    b=temp;
}
void swapPtr(int* a, int* b) {
    int temp=*a;
    *a=*b;
    *b=temp;
}

int main() {
    int a, b;
    cout<<"Enter the numbers: ";
    cin>>a>>b;

    swapRef(a, b);
    cout<<"After swapref: "<<"a="<<a<<" b="<<b;

    swapPtr(&a, &b);
    cout<<"\n After swapptr: ""a="<<a<<" b="<<b;

    return 0;

}
