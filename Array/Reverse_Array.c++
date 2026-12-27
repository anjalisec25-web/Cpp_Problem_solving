#include <iostream>
using namespace std;
int main(){
    int n,i,len=0;
    cout<<"Enter number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
        len++;
    }
    cout<<"Reverse of the Array,\n";
    for(i=len-1;i>=0;i--){
        cout<<arr[i]<<" ";
    }
    return 0;
}