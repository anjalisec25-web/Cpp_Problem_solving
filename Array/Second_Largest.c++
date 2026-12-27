#include <iostream>
using namespace std;
int main(){
    int n,i,l,sl;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    l=arr[0];
    sl=arr[1];
    for(i=0;i<n;i++){
        if(arr[i]>l){
            sl=l;
            l=arr[i];
        }
        else if(arr[i]!=sl && arr[i]>l){
            sl=arr[i];
        }
    }
    cout<<"Second Largest Element is, "<<sl;
    return 0;
}