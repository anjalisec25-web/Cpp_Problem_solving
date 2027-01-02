#include <iostream>
using namespace std;
int main(){
    int n,i,j,count;
    cout<<"Enter Number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        count=0;
        for(j=0;j<n;j++){
            if(arr[i]==arr[j]){
                count++;
            }
        }
        if(count==1){
            cout<<arr[i]<<endl;
        }
    }
    return 0;
}