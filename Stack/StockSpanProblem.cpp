#include<iostream>
#include<stack>
#include<vector>
using namespace std;

vector<int>CalculateSpan(vector<int>price) {

    vector<int>ans(price.size(),0);
    stack<int>s;

    for(int i=0;i<price.size();i++) {
        while(s.size()>0 && price[s.top()]<=price[i]) {
            s.pop();
        }

        if(s.size()==0) {
            ans[i] = i+1;
        }  
        else{
            ans[i] = i - s.top();
        }

        s.push(i);
    }

    return ans;
}

int main() {

    vector<int>price = {100, 80, 60, 70, 60, 75, 85};

    vector<int>ans = CalculateSpan(price);

    for(int i=0;i<ans.size();i++) {
        cout<<ans[i]<<" ";
    }

    return 0;
}