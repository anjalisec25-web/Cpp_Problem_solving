#include <iostream>
using namespace std;
int main(){
    int n,i,j,k;
    cout<<"Enter Number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter Numbers:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(arr[i]==arr[j]){
                for(k=j;k<n;k++){
                    arr[k]=arr[k+1];
                }
                j--;
                n--;
            }
        }
    }
    cout<<"Array without duplicates,\n";
    for(i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}