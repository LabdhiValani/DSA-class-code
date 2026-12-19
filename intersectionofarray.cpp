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
    int m;
    cout<<"Enter the number of 2nd array";
    cin>>m;
    int arr2[m];
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }
    bool inter=false;
    int k;
    int temp[k];
    for(int i=0;i<n;i++){
        if(arr[i]==arr2[i]){
         inter=true;
         temp[i]=inter;
        }
    }
    for(int i=0;i<n;i++){
        if(inter==true){
            cout<<temp[i];
        }
    }
    return 0;
}
