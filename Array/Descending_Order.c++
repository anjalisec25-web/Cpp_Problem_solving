#include <iostream>
using namespace std;
int main(){
    int n,i,j,temp=0;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]<arr[j]){
                temp=arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }
    cout<<"Descending Order,\n";
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}