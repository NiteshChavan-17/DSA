#include<iostream>
using namespace std;

bool isVowel(char ch) {
    
    
    if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u') {
        return true;
    }
    return false;
}

int CountMaxVowel(string s, int k) {

    int n = s.length();
    int vowelCount = 0;
    for(int i=0;i<k;i++) {
        if(isVowel(s[i])) {
            vowelCount++;
        }
    }

    int maxCount = vowelCount;
    int j = k;
    for(int i=0;i<n-k;i++) {
        if(isVowel(s[j-k])) {
            vowelCount--;
        }

        if(isVowel(s[j])) {
            vowelCount++;
        }

        int newVowelCount = vowelCount;
        if(newVowelCount>maxCount) {
            maxCount = newVowelCount;
        }
        j++;
    }

    return maxCount;
}

int main() {

    string s;
    cout<<"Enter the string:";
    cin>>s;

    int k;
    cout<<"Enter the window size:";
    cin>>k;


    int maxVowelCount = CountMaxVowel(s,k);

    cout<<"Maximum vowel present in the string:"<<maxVowelCount<<endl;

    return 0;
}