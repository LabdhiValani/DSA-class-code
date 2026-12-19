//void buublesort(arr,n){
//	for(int i=0;i<n-1;i++){
//		for(int j=0;j<n-1;j++){
//			if(arr[j]>arr[j+1]){
//				int temp =arr[j];
//				arr[j]=arr[j+1];
//				arr[j+1]=temp;
//			}
//		}
//	}
//}




//#include<iostream>
//using namespace std;
//const int max=100;
//void inputArray(int arr[], int n, int s, bool j=false){
//	cout<<"enter the number"<<endl;
//	cin>>n;
//	cout<<"enter the numbers"<<endl;
//	for(int i=0;i<n;i++)
//	{
//		cin>>arr[i];
//	}
//
//}
//
//
//void displayArray(int arr[], int n)
//cout<<"Array elements are: "<<endl;
//
//      for(int i=0;i<n;i++)
//	{
//		cout>>arr[i]<<" ";
//	}
//	
//void search 	
//int main(){
//	int n;
//	int arr[max];
//	inputArray(arr,n);
//	displayArray(arr,n);
//	system("pause");
//}







#include<iostream>
using namespace std;
const int MAX=100;

void inputArray(int arr[],int n){
cout<<"Enter the number of elements: "<<endl;
cin>>n;
cout<<"Enter the array element: "<<endl;
for(int i=0;i<n;i++)
        {
        cin>>arr[i];
        }
}

void displayArray(int arr[], int n){
     cout<<"Array elements are: "<<endl;
     for(int i=0;i<n;i++){
          cout<<arr[i]<<"  ";
     }     
}

void insertelement(int arr[],int &n){ 
int ele, pos;
cout<<"enter the element to be inserted :"<<endl;
cin>>ele;
cout<<"enter the position: "<<endl;
cin>>pos;

if(n==MAX){
	cout<<"maximum no.of elements reached."<<endl;
	return ;
}
if(pos<0|| pos>n){
cout<<"enter correct position number"<<endl;
return ;
}

for(int j=n-1;j>=pos;j--)
{
	arr[j+1]=arr[j];
}
arr[pos]=ele;
n=n+1;}




void deleteelement(int arr[], int &n)
{
int pos;
cout<<"enter the position: "<<endl;
cin>>pos;

if(n==0){
	cout<<"no elements fount to delete."<<endl;
	return ;
}
if(pos<0|| pos>n){
cout<<"enter correct position number"<<endl;
return ;
}

for(int j=pos;j<n-1;j++)
{
	arr[j]= arr[j+1];
}
n=n-1;}


int main(){
 int n;
 int arr[MAX];
 inputArray(arr,n);
 displayArray(arr,n);
// insertelement(arr,n);
//displayArray(arr,n);
deleteelement(arr,n);
displayArray(arr,n);
 system("pause");  
}
