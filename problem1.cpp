#include <iostream>
using namespace std;

void settohundred(int** p) {
    **p=100;
    return;
}
int main() {
    int a;cin>>a;
    int *p=&a;
    int **pp=&p;
    settohundred(pp);
    cout<<a<<endl;
    return 0;
}