#include <iostream>
using namespace std;

int countValid(int* arr, int size) {
    int count=0;
    for(int i=0; i<size; i++) {
        if (*(arr+i)>=0 && *(arr+i)<=9)
            count++;
    }
    return count;
}

int main() {
    int sz;cin>>sz;
    int arr[sz];
    cout<<"Enter "<<sz<<" numbers: ";
    for (int i=0; i<sz; i++) {
        cin>>*(arr+1);
    }
    cout<<"The number of valid elements: "<<countValid(arr,sz)<<endl;
    return 0;
}