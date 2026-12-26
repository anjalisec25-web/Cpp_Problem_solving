#include <iostream>
using namespace std;
int main(){
    int n,i,min=0;
    cout<<"Enter number of elements:";
    cin>>n;
    int arr[n];
    for(i=0;i<n;i++){
        cout<<"Enter a number:";
        cin>>arr[i];
    }
    min=arr[0];
    for(i=0;i<n;i++){
        if(arr[i]<min){
            min=arr[i];
        }
    }
    cout<<"Minimum Number is,"<<min;
    return 0;
}