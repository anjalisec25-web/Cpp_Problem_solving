    #include <iostream>
    using namespace std;
    int main(){
        char str[100];
        int i,length=0;
        cout<<"Enter a String:";
        cin>>str;
        for(i=0;str[i]!='\0';i++){
            length++;
        }
        cout<<"Length of the String is "<<length;
        return 0;
    }