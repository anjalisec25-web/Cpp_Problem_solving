#include <iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter Number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        if((i==0 || arr[i]>arr[i-1]) &&(i==n-1 || arr[i]>arr[i+1])){
            cout<<arr[i];

        }
    }
    return 0;
}