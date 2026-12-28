#include <iostream>
using namespace std;
int main(){
    string s;
    int i,found=0;
    char ch;
    cout<<"Enter a String:";
    cin>>s;
    cout<<"Enter a character:";
    cin>>ch;
    for(i=0;i<s.length();i++){
        if(s[i]==ch){
            cout<<ch<<" is found at the index "<<i<<endl;
            found=1;
            break;
        }
    }
    if(found==0){
        cout<<ch<<" is not found in the String.";
    }
    return 0;
}