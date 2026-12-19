#include <iostream>
using namespace std;
void inputArray(int arr[], int n)
{
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
}
void printArray(int arr[], int n)
{
    cout << "Array elements are: ";
    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
}
void bubblesort(int arr[],int n){
	for(int j=0;j<n-1;j++){
		bool swapped=false;
		for(int i=0;i<n-1;i++){
			if(arr[i]>arr[i+1]){
		int	temp=arr[i];
			arr[i]=arr[i+1];
			arr[i+1]=temp;
			swapped=true;}
			if(swapped==false)
			break;
		}
	}}
int main()
{
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    int arr[n];
    inputArray(arr, n);
    //printArray(arr, n);
	bubblesort(arr,n);
	printArray(arr,n);
    return 0;
}
