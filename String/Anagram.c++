#include <iostream>
using namespace std;
int main(){
    string s1,s2;
    int i,a[26]={};
    cout<<"Enter First String:";
    cin>>s1;
    cout<<"Enter Second String:";
    cin>>s2;
    if(s1.length()!=s2.length()){
        cout<<"It is not an Anagram";
        return 0;
    }
    for(i=0;i<s1.length();i++){
        a[s1[i]-'a']++;
        a[s2[i]-'a']--;
    }
    for(i=0;i<26;i++){
        if(a[i]!=0){
            cout<<"It is not an Anagram";
            return 0;
        }
    }
    cout<<"It is an Anagram";
    return 0;
}