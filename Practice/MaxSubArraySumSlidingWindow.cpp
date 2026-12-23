#include<iostream>
using namespace std;

int maxSumSubArray(int n, int arr[], int k) {

    int sum = 0;
    for(int i=0;i<k;i++) {
        sum+=arr[i];
    }

    int maxSum = sum;
    int j = k;
    for(int i=0;i<n-k;i++) {
        int newSum = sum - arr[j-k] + arr[j];
        sum = newSum;
        if(newSum>maxSum) {
            maxSum = newSum;
        }
        j++;
    }

    return maxSum;
}

int main() {

    int n;
    cout<<"Enter the size of array:";
    cin>>n;

    int arr[n];
    cout<<"Enter the elements of array:";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int k;
    cout<<"Enter the size of window:";
    cin>>k;

    int maxSubSum = maxSumSubArray(n, arr, k);
    cout<<"Max Subarray Sum:"<<maxSubSum<<endl;

    return 0;
}