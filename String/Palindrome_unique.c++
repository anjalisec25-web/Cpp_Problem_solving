#include <iostream>
using namespace std;
int main(){
    string s;
    int i,j,flag=1;
    cout<<"Enter a String:";
    getline(cin,s);
    for(i=0;s[i]!='\0';i++){
        if(s[i]>='A' && s[i]<='Z'){
            s[i]=s[i]+32;
        }
    }
    for(i=0;s[i]!='\0';i++){
        if(s[i]>='a' && s[i]<='z'){
            continue;
        }
        else if(s[i]>='0' && s[i]<='9'){
            continue;
        }
        else{
            for(j=i;s[j]!='\0';j++){
                s[j]=s[j+1];
            }
            i--;
        }
    }
    j=i-1;
    for(i=0;i<j;i++,j--){
        if(s[i]!=s[j]){
            flag=0;
            break;
        }
    }
    if(flag==1){
        cout<<"Palindrome.";
    }
    else{
        cout<<"Not a Palindrome.";
    }
    return 0;
}