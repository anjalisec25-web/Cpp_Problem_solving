#include <iostream>
using namespace std;
int main(){
    char str[100];
    int i,j=0;
    cout<<"Enter a String:";
    cin>>str;
    for(i=0;str[i]!='\0';i++);
    j=i-1;
    for(i=0;i<j;i++,j--){
        if(str[i]!=str[j]){
            cout<<"Not a Palindrome.";
            return 0;
        }
    }
    cout<<"Palindrome.";
    return 0;
}