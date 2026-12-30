#include <iostream>
using namespace std;
int main(){
    int n,i,count=0,flag=0,j;
    cout<<"Enter Number of Elements:";
    cin>>n;
    if(n<1 || n>20){
        cout<<"INVALID SIZE";
        return 0;
    }
    int arr[n],v[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
        if(arr[i]>500 || arr[i]<-500){
            cout<<"INVALID ELEMENT";
            return 0;
        }
        v[i]=0;
    }
    cout<<"SHADOW:"<<endl;
    for(i=0;i<n;i++){
        if(v[i]!=1){
            count=0;
            for(j=0;j<n;j++){
                if(arr[i]==arr[j]){
                    count++;
                    v[j]=1;
                }
            }
            if(count>1){
                cout<<arr[i]<<" -> "<<count<<endl;
                flag=1;
            }
        }
    }
    if(flag==0){
        cout<<"NO FREQUENCY.";
    }
    return 0;
}