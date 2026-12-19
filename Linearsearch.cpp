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
    int target;
    cout<<"Enter element to search";
    cin>>target;
    int numfound=-1;
    for(int i=0;i<n;i++){
        if(arr[i]==target){
        numfound=i;
    break;}
    }
    if(numfound!=-1){
        cout<<"Number is on "<<numfound<<" "<<"index"<<endl;
    }
    else{
        cout<<"Number not found";
    }
    return 0;
}