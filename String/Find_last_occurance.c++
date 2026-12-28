#include <iostream>
using namespace std;
int main(){
    string s;
    int i,found=0,x;
    char ch;
    cout<<"Enter a String:";
    cin>>s;
    cout<<"Enter the Character:";
    cin>>ch;
    for(i=0;i<s.length();i++){
        if(s[i]==ch){
            x=i;
            found=1;
        }
    }
    if(found==0){
        cout<<ch<<" is not found.";
    }
    else{
        cout<<"Last Occurance of "<<ch<<" is "<<x;
    }
    return 0;
}