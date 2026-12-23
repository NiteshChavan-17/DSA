#include<iostream>
#include<stack>
#include<vector>
#include<unordered_map>
using namespace std;

vector<int>NextGreater(vector<int>& arr1, vector<int>& arr2) {

    stack<int>s;
    unordered_map<int,int>m;

    for(int i=arr2.size()-1;i>=0;i-- ) {
        while(s.size()>0 && s.top()<=arr2[i]) {
            s.pop();
        }

        if(s.empty()) {
            m[arr2[i]] = -1;
        }
        else{
            m[arr2[i]] = s.top();
        }

        s.push(arr2[i]);
    }

    vector<int>ans;

    for(int i=0;i<arr1.size();i++) {
        ans.push_back(m[arr1[i]]);
    }

    return ans;
}

int main() {

    vector<int>arr1 = {4, 1, 2};
    
    vector<int>arr2 = {1,3,4,2};

    vector<int>ans = NextGreater(arr1, arr2);

    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }

    return 0;
}