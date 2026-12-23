#include<iostream>
#include<vector>
using namespace std;

bool isPalin(string s) {

    int i=0;
    int j = s.length()-1;

    while(i<j) {
        if(s[i]!=s[j]) {
            return false;
        }
        i++;
        j--;
    }

    return true;
}

void PalindromePartition(vector<string>Partitions, vector<vector<string>>& ans, string s) {

    if(s.length()==0) {
        ans.push_back(Partitions);
        return;
    }

    for(int i=0;i<s.length();i++) {
        string part = s.substr(0,i+1);
        if(isPalin(part)) {
            Partitions.push_back(part);
            PalindromePartition(Partitions,ans,s.substr(i+1));
            Partitions.pop_back();
        }
    }
}

int main() {

    string s;
    cout<<"Enter the string:";
    cin>>s;

    vector<string>partition;
    vector<vector<string>>ans;
    PalindromePartition(partition,ans,s);

    for(int i=0;i<ans.size();i++) {
        for(int j=0;j<ans[i].size();j++) {
            cout<<ans[i][j]<<" ";
        }
    }

    return 0;
}