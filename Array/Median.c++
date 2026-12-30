#include <iostream>
using namespace std;
int main(){
    int n,i,j,temp;
    float m;
    cout<<"Enter Number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]>arr[j]){
                temp=arr[i];
                arr[i]=arr[j];
                arr[j]=temp;
            }
        }
    }
    if(n%2==0){
        m=(arr[n/2]+arr[n/2-1])/2.0;
        cout<<"Median="<<m;
    }
    else{
        cout<<"Median="<<arr[n/2];
    }
    return 0;
}