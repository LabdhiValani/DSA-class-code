#include<iostream>
using namespace std;
int main(){
	int key ;
	int n;
	cout<<"Enter number of element ";
	cin>>n;
//	int count=0;
	int arr[n];
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}
	cout<<"Enter the element you want to search ";
	cin>>key;
	for(int i=0;i<n;i++){
		if(key==arr[i]){
//			count++;
		cout<<"Element found"<<endl;
		system("pause");
		return 0;
		}
	}
	cout<<"Key not found";
	return 0;
//	if(count>0){
//		cout<<"Element is present";
//	}
//	else{
//		cout<<"Element is not present";
//	}
}
