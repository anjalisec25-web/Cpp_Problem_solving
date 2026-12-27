#include <iostream>
using namespace std;
int main(){
    int count=0,i,n,num;
    cout<<"Enter the number of elemnets:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
    }
    cout<<"Enter number to count Occurances:";
    cin>>num;
    for(i=0;i<n;i++){
        if(arr[i]==num){
            count++;
        }
    }
    cout<<num<<" is present "<<count<<" times.";
    return 0;
}