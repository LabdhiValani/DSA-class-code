#include<iostream>
using namespace std;
int main(){
	int n,arr[n],key;
	cout<<"Enter the number of element ";
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>arr[i];
	}

	
	cout<<"Enter the number you want to search";
	cin>>key;
		int low=arr[0];
	int high=arr[n-1];
	int mid=int(low+high/2);
	while(low<=high){
		
		if(arr[mid]==key){
			cout<<"Element found";
			system("pause");
			return 0;
		}
		else if(arr[mid]<key){
			low=mid+1;
				cout<<"Element found";
				return 0;
		}
		else{
			high=mid-1;
				cout<<"Element found";
				return 0;
		}
		
	}
	cout<<"Element not found";
	return 0;
}
