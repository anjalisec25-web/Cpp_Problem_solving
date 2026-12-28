#include <iostream>
using namespace std;
int main(){
    string s;
    int i,count=1;
    cout<<"Enter a String:";
    getline(cin,s);
    for(i=0;s[i]!='\0';i++){
        if(s[i]==' ' || s[i]=='\n' || s[i]=='\t'){
            count++;
        }
    }
    cout<<"The count of words is "<<count;
    return 0;
}