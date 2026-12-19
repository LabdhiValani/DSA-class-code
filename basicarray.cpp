#include<iostream>
using namespace std;

int main() {
    // input and output of array
    // int n;
    // cout << "Enter the number of elements ";
    // cin >> n;
    // int arr[n];
    // for(int i = 0; i < n; i++) {
    //     cin >> arr[i];
    // }
    // cout << "Array elements are :";
    // for(int i = 0; i < n; i++) {
    //     cout << arr[i]<<" ";
    // }


    //sum of array 
    // int n;
    // cout<<"Enter the number of elemnts";
    // cin>>n;
    // int arr[n];
    // int sum=0;
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    //     sum=sum+arr[i];
        
    // }
    // cout<<"sum is "<<sum;
    // for(int i=0;i<n;i++){
    //     cout<<arr[i]++;
    // }



    // average of array
    // int n;
    // cout<<"Enter the number ";
    // cin>>n;
    // int arr[n];
    // float sum=0;
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    //     sum=sum+arr[i];
    // }
    // cout<<"average is "<<sum/n;



    // largest number 
    // int n;
    // cout<<"Enter the number of elements ";
    // cin>>n;
    // int arr[n];
    // for(int i=0;i<n;i++){
    //     cin>>arr[i];
    // }
    // int largest =arr[0];
    // for(int i=0;i<n;i++){
    //     if(arr[i]>largest){
    //     largest=arr[i];
    //     }
    //     }
    //     cout<<"Largest element is "<<largest;




    // smallest number 
    int n;
    cout<<"Enter the number";
    cin>>n;
    int arr[n];
    
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    int smallest=arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]<smallest){
            smallest=arr[i];
        }
        }
        cout<<"Smallest number is "<<smallest;
    return 0;
}