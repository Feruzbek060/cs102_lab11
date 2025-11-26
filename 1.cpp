#include <iostream>
using namespace std;
void hundred(int **p) {
    int x;
    cout<<"pls enter x: "<<endl;
    cin>>x;
    **p=x;
}

int main() {
    int a;
    cout << "Enter an integer: ";
    cin >> a;
    int *p= new int;
    *p = a;
    hundred(&p);
    cout <<"Number set to: " <<*p;

    delete p;
    return 0;
}