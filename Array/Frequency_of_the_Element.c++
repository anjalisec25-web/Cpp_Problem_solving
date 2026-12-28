#include <iostream>
using namespace std;
int main(){
    int n,i,j,count=0;
    cout<<"Enter NUmber of elements:";
    cin>>n;
    int arr[n],v[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
        v[i]=0;
    }
    for(i=0;i<n;i++){
        count=0;
        if(v[i]!=1){
            for(j=0;j<n;j++){
                if(arr[i]==arr[j]){
                    count++;
                    v[j]=1;
                }
            }
            cout<<"Frequency of "<<arr[i]<<" is "<<count<<endl;
        }
    }
    return 0;
}