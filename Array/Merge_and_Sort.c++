#include <iostream>
using namespace std;
int main(){
    int n,i,m,j,temp=0;
    cout<<"Enter Number of elements in 1st Array:";
    cin>>n;
    int a[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>a[i];
    }
    cout<<"Enter Number of elements in 2nd Array:";
    cin>>m;
    int b[m];
    for(i=0;i<m;i++){
        cout<<"Enter a Number:";
        cin>>b[i];
    }
    int c[n+m];
    for(i=0;i<n;i++){
        c[i]=a[i];
    }
    for(i=0;i<m;i++){
        c[n+i]=b[i];
    }
    for(i=0;i<n+m;i++){
        for(j=0;j<n+m;j++){
            if(c[i]<c[j]){
                temp=c[i];
                c[i]=c[j];
                c[j]=temp;
            }
        }
    }
    for(i=0;i<n+m;i++){
        cout<<c[i]<<" ";
    }
    return 0;
}