#include <iostream>
using namespace std;
int main(){
    string s;
    int i,count=0,a[26]={0};
    cout<<"Enter a String:";
    getline(cin,s);
    for(i=0;i<s.length();i++){
        if(s[i]>='A' && s[i]<='Z'){
            a[s[i]-'A']++;
        }
        else if(s[i]>='a' && s[i]<='z'){
            a[s[i]-'a']++;
        }
    }
    for(i=0;i<26;i++){
        if(a[i]!=0){
            count++;
        }
    }
    if(count==26){
        cout<<"Pangram.";
    }
    else{
        cout<<"Not a Pangram.";
    }
    return 0;
}