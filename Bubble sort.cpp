#include<iostream>
using namespace std;
int main(){
	int n,arr[n];
	cout<<"Enter the number of element";
	cin>>n;
	for(int j=0;j<n;j++){
		cin>>arr[j];
	}
	for(int j=0;j<n-1;j++){
		if(arr[j]>arr[j+1]){
			int temp=arr[j];
			arr[j]=arr[j+1];
			arr[j+1]=temp;
		}
		
	}
	cout<<"Sorted array "<<endl;
	for(int j=0;j<n;j++){
		cout<<arr[j]<<" "<<endl;
	}
	return 0;
}
