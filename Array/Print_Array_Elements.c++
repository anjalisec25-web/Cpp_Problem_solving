#include <iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter the number of elements in the Array:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    cout<<"The NUmbers are,"<<endl;
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}