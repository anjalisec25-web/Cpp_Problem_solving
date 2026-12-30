#include <iostream>
using namespace std;
int main(){
    int n,i,first;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    first=arr[0];
    for(i=0;i<n;i++){
        arr[i]=arr[i+1];
    }
    arr[n-1]=first;
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}