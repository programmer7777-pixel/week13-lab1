#include <iostream>
using namespace std;

int findmax(int *arr, int size) {
    int *max=arr;
    int *start=arr;
    int *end=arr+size;

    while (start<end) {
        if (*max<*start) max=start;
        start++;
    }
    return *max;
}
int main() {
    int n;cout<<"Enter the number of elements: ";cin>>n;
    int arr[n];
    cout<<"Enter the elements: ";
    for (int i=0;i<n;i++) {
        cin>>arr[i];
    }
    cout<<"Max is: "<<findmax(arr,n);
    return 0;
}