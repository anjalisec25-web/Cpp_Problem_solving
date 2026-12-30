#include <iostream>
using namespace std;
int main(){
    int n,i,last;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
    }
    last=arr[n-1];
    for(i=n-1;i>=0;i--){
        arr[i]=arr[i-1];
    }
    arr[0]=last;
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}