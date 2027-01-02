#include <iostream>
using namespace std;
int main(){
    int n,m,i,j,flag=1;
    cout<<"Enter number of rows:";
    cin>>n;
    cout<<"Enter number of coloumns:";
    cin>>m;
    int a[n][m];
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            cout<<"Enter a Number:";
            cin>>a[i][j];
        }
    }
    for(i=0;i<n;i++){
        for(j=0;j<m;j++){
            if(a[i][j]!=a[j][i]){
                flag=0;
            }
        }
    }
    if(flag==1){
        cout<<"The Matrix is symmetry.";
    }
    else{
        cout<<"The Matrix is not Symmetry.";
    }
    return 0;
}