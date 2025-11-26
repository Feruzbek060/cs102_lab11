#include <iostream>
#include <string>
using namespace std;

void printIfValid(int* p) {
    if (p != nullptr)
        cout << *p << endl;
    else
        cout << "null" << endl;
}

int main() {
    string input;
    cout <<"pls enter the input: " <<endl;
    cin >> input;

    int* ptr;
    int value;

    if (input == "n") {
        ptr = nullptr;
    } else {
        value = stoi(input);
        ptr = &value;
    }

    printIfValid(ptr);

    return 0;
}
