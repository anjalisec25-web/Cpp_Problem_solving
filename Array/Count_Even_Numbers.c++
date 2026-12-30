#include <iostream>
using namespace std;
int main(){
    int n,i,even=0;
    cout<<"Enter Number of Elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
    }
    for(i=0;i<n;i++){
        if(arr[i]%2==0){
            even++;
        }
    }
    cout<<"There are "<<even<<" Even Numbers.";
    return 0;
}