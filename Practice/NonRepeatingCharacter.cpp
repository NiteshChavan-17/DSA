#include<iostream>
#include<unordered_map>
using namespace std;

char NonRepeatingChar(string s) {

    unordered_map<char,int>m;

    for(int i=0;i<s.length();i++) {
        if(m.find(s[i])!=m.end()) {
            m[s[i]]++;
        }
        else{
            m.insert({s[i],1});
        }
    }

    for(auto it:s) {
        if(m[it]==1) {
            return it;
        }
    }

    return '-1';
}

int main() {

    string s;
    cout<<"Enter the string:";
    cin>>s;

    char nonRepeatingChar = NonRepeatingChar(s);

    cout<<"The First non Repeating Character is:"<<nonRepeatingChar<<endl;

    return 0;
}