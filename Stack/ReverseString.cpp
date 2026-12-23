#include<iostream>
#include<stack>
using namespace std;

string ReverseString(string s) {
    stack<char>st;

    for(int i=0;i<s.length();i++) {
        st.push(s[i]);
    }

    string reversed = "";

    while(!st.empty()) {
        reversed+=st.top();
        st.pop();
    }

    return reversed;
}

int main() {
    string s;
    cout<<"Enter the string:";
    cin>>s;

    string rev = ReverseString(s);

    cout<<"Reversed String:"<<rev;

    return 0;
}