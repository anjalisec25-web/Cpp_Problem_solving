#include <iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for (i=0;i<n;i++){
        cout<<"Enter Numbers:";
        cin>>arr[i];
    }
    printf("%d ",arr[0]);
    for(i=1;i<n;i++){
        if(arr[i]!=arr[i-1]){
            cout<<arr[i]<<" ";
        }
    }
    return 0;
}