// #include<iostream>
// using namespace std;

// void MoveZeroes(int arr[], int n) {

//     // for(int i=0;i<n;i++) {
//     //     for(int j=i+1;j<n;j++) {
//     //         if(arr[i]==0 && arr[j]!=0) {
//     //             swap(arr[i],arr[j]);
//     //             break;
//     //         }
//     //     }
//     // }

//     int i = 0;
//     int j = i+1;

//     while(j<n) {
//         if(arr[i]!=0 && arr[j]!=0) {
//             i++;
//             j++;
//         }

//         if(arr[i]==0 && arr[j]!=0) {
//             swap(arr[i],arr[j]);
//             i++;
//             j++;
//         }

//         if(arr[j]==0) {
//             j++;
//         }
//     }
// }

// int main() {

//     int n;
//     cout<<"Enter the size of array:";
//     cin>>n;

//     int arr[n];
//     cout<<"Enter the elements of array:";
//     for(int i=0;i<n;i++) {
//         cin>>arr[i];
//     }

//     MoveZeroes(arr,n);

//     cout<<"Array after moving zeroes:";
//     for(int i=0;i<n;i++) {
//         cout<<arr[i]<<" ";
//     }

//     return 0;

// }

#include<iostream>
using namespace std;
  
  
void MoveChartoEnd(string &s){
    
    int n = s.length();
    int i = n-1;
    int j = i-1;

    while(j>=0) {
        if(s[i]!='#' && s[j]!='#') {
            i--;
            j--;
        }

        else if(s[i]=='#' && s[j]!='#') {
            swap(s[i],s[j]);
            i--;
            j--;
        }

        else if(s[i]!='#' && s[j]=='#') {
            i--;
        }
        
        else if(s[j]=='#') {
            j--;
        }

        
    }
}

int main() {
    string s;
    cout<<"Enter the string:";
    cin>>s;
    
    cout<<"String:"<<s;
    
    MoveChartoEnd(s);
    
    cout<<"String after moving #:"<<s;
    
    return 0;
}