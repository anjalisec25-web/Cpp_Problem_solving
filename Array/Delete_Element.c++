#include <iostream>
using namespace std;
int main(){
    int n,i,num;
    cout<<"Enter number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
    }
    cout<<"Enter a Number to delete:";
    cin>>num;
    for(i=0;i<n;i++){
        if(arr[i]==num){
            arr[i]=arr[i+1];
        }
    }
    n=n-1;
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}