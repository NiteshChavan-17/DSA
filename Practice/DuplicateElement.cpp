#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

int Duplicate(vector<int>arr) {

    unordered_set<int>s;
    

    for(int i=0;i<arr.size();i++) {
        if(s.find(arr[i])!=s.end()) {
            return arr[i];
        }
        else{
            s.insert(arr[i]);
        }
    }

    return -1;
}

int main() {

    int n;
    cout<<"Enter the size of vector:";
    cin>>n;

    vector<int>arr(n);
    cout<<"Enter the array elements:";
    for(int i=0;i<n;i++) {
        cin>>arr[i];
    }

    int duplicate = Duplicate(arr);

    cout<<"Dulicate Element:"<<duplicate<<endl;
    

    return 0;
}