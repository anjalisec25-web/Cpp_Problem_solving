#include <iostream>
using namespace std;
int main(){
    int len=0,i;
    char str[100];
    cout<<"Enter a String:";
    cin>>str;
    for(i=0;str[i]!='\0';i++){
        len++;
    }
    cout<<"Length of the String,"<<len;
    return 0;
}