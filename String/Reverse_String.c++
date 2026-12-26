#include <iostream>
using namespace std;
int main(){
    char str[100];
    int len=0,i;
    cout<<"Enter a String:";
    cin>>str;
    for(i=0;str[i]!='\0';i++){
        len++;
    }
    for(i=len-1;i>=0;i--){
        cout<<str[i];
    }
    return 0;
}