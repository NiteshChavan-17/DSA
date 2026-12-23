#include<iostream>
#include<stack>
using namespace std;

bool isBalanced(string s) {
    stack<char>st;

    for(char ch:s) {
        if(ch=='(') {
            st.push(ch);
        }

        else if(ch==')') {
            if(s.empty()) {
                return false;
            }

            st.pop();
        }
    }

    return st.empty();
}

int main() {
    string s = "(())";

    if (isBalanced(s))
        cout << "Balanced";
    else
        cout << "Not Balanced";

    return 0;
}