#include<iostream>
using namespace std;

int main() {

    int n;
    cout<<"Enter size of array:";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements of array:";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int i=0;
    for(int j=0;j<n;j++) {
        if(arr[j]!=0) {
            swap(arr[i],arr[j]);
            i++;
        }
    }

    for(int i=0;i<n;i++) {
        cout<<"\n"<<arr[i]<<" ";
    }

    return 0;
}