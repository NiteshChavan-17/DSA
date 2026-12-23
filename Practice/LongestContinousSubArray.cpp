#include<iostream>
using namespace std;

int LongestSubArray(int arr[], int n, int k) {

    int count = 0;
    for(int i=0;i<n;i++) {
        int sum = 0;
        for(int j=i;i<n;i++) {
            sum+=arr[j];
            
            if(sum==k) {
                return j-i;
            }
            
        }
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

    int longest = LongestSubArray(arr, n, 15);

    cout<<"\nLongest Subarray:"<<longest<<endl;
    

    return 0;
}