#include<iostream>
using namespace std;

void RotateAarray(int arr[], int n, int k) {

    
    int temp[n];
    for(int i=0;i<n;i++) {
        temp[(i+k)%n] = arr[i];
    }

    for(int i=0;i<n;i++) {
        arr[i] = temp[i];
    }
}

int main() {

    int n;
    cout<<"Enter the size of array:";
    cin>>n;

    int arr[n];
    cout<<"Enter the elemments of array:";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }

    RotateAarray(arr, n, 2);

    cout<<"\nArray after rotation:"<<endl;
    for(int i=0;i<n;i++) {
        cout<<arr[i]<<" ";
    }

    return 0;
}