#include <iostream>
using namespace std;
int main(){
    string s;
    int i;
    cout<<"Enter a String:";
    cin>>s;
    for(i=s.length();i>=0;i--){
        cout<<s[i];
    }
    return 0;
}