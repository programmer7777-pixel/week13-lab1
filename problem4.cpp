#include <iostream>
using namespace std;

void fixNeg(int* arr, int size) {
    for(int i=0; i<size; i++) {
        if(*(arr+i)<0)
            *(arr+i)=0;
    }
}

int main() {
    int sz;cin>>sz;
    int arr[sz];
    cout<<"Enter "<<sz<<" numbers: ";
    for (int i=0; i<sz; i++) {
        cin>>*(arr+i);
    }
    fixNeg(arr, sz);
    cout<<"Fixed array: ";
    for (int i=0; i<sz; i++) {
        cout<<*(arr+i)<<" ";
    }
    return 0;
}