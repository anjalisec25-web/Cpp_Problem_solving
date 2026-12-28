#include <iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter number of Elements:";
    cin>>n;
    int arr1[n],arr2[n+n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr1[i];
    }
    for(i=0;i<n;i++){
        arr2[i]=arr1[i];
        arr2[n+i]=arr1[i];
    }
    cout<<"Concatenated array,\n";
    for(i=0;i<n+n;i++){
        cout<<arr2[i];
    }
    return 0;
}