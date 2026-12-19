#include<iostream>
using namespace std;
const int MAX =100;
void inputarray(int arr[],int n){
	cout<<"Enter the number of elements"<<endl;
	cin>>n;
	cout<<"Enter the array element<<endl ";
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
void reversearray(int arr[],int n){
	int temp;
	cout<<"Enter the number";
	cin>>n;
	cout<<endl;
	
	for(int i=0;i<n/2;i++){
		temp=arr[i];
		arr[i]=arr[n-1-i];
		arr[n-1-i]=temp;
	}
	
}
