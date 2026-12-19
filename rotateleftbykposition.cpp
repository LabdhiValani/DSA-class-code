#include<iostream>
using namespace std;
int main()
{
int n;
cout<<"Enter the number ";
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>>arr[i];
}
int k;
cout<<"Enter the position you want to shift ";
cin>>k;
k=k%n;
int temp[k];
// storing element in temp
for(int i=0;i<k;i++){
    temp[i]=arr[i];
}
// shifting left side 
for(int i=k;i<n;i++){
    arr[i-k]=arr[i];
}
// last element that is storing in temp will be on the first place 
for(int i=0;i<k;i++){
    arr[n-k+i]=temp[i];
}
for(int i=0;i<n;i++){
    cout<<arr[i];
    cout<<endl;
}
}