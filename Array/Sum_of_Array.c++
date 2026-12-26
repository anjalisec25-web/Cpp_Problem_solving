#include <iostream>
using namespace std;
int main(){
    int n,i;
    cout<<"Enter the number of elements:";
    cin>>n;
    int arr[n],sum=0;
    for(i=0;i<n;i++){
        cout<<"Enter a Number:";
        cin>>arr[i];
        sum+=arr[i];
    }
    cout<<"Sum="<<sum;
    return 0;
}