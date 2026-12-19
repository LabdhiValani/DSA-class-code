#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    int arr[n-1];
    for(int i=0;i<n-1;i++){
        cin>>arr[i];
    }
    int expectedsum=(n*(n+1))/2;
    int actualsum=0;
    for(int i=0;i<n-1;i++){
        actualsum=actualsum+arr[i];
    }
    int missingnumber=expectedsum-actualsum;
    cout<<"Missing number was "<<missingnumber<<endl;
    return 0;
}