#include<iostream>
#include<unordered_map>
#include<climits>
using namespace std;

int Duplicate(int n, int arr[]) {

    unordered_map<int,int>m;

    for(int i=0;i<n;i++) {
        if(m.find(arr[i])!=m.end()) {
            m[arr[i]]++;
        }
        else{
            m.insert({arr[i],1});
        }
    }

    int highestFreq = INT_MIN;
    for(auto it:m) {
        if(it.second>highestFreq) {
            highestFreq = it.second;
        }
    }

    for(int i=0;i<n;i++) {
        if(m[arr[i]]==highestFreq) {
            return arr[i];
        }
    }

    return -1;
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

    int duplicate = Duplicate(n,arr);

    cout<<"Duplicate element with highest freq:"<<duplicate<<endl;

    return 0;

}