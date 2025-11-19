#include <iostream>
using namespace std;

void printIfValid(int* p) {
    if (p == nullptr) {
        cout << "null";
    } else {
        cout << *p;
    }
}


int main() {
    string s;
    while (cin >> s) {
        if (s == "n") {
            printIfValid(nullptr);
        } else {
            int* x = new int(stoi(s));
            printIfValid(x);
            delete x;
        }

        if (!cin.eof()) cout << ", ";
    }
}
