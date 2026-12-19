#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    bool issorted=true;
    for(int i=0;i<n-1;i++){
        if(arr[i]<arr[i+1])
        issorted=false;
    }
    if(issorted){
        cout<<"It is sorted array";
    }
    else{
        cout<<"It is not sorted array";
    }
    return 0;
}