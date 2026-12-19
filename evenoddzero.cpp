// #include <iostream>
// using namespace std;
// int main()
// {int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//     int arr[n], result[n];
//     int k = 0;
//     cout << "Enter elements: ";
//     for(int i = 0; i < n; i++){
//         cin >> arr[i];
//     }
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] % 2 != 0)
//         {
//             result[k] = arr[i];
//             k++;
//         }
//     }
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] == 0)
//         {
//             result[k] = arr[i];
//             k++;
//         }
//     }
//     for(int i = 0; i < n; i++)
//     {
//         if(arr[i] != 0 && arr[i] % 2 == 0)
//         {
//             result[k] = arr[i];
//             k++;
//         }
//     }
//     cout << "New array: ";
//     for(int i = 0; i < n; i++)
//     {
//         cout << result[i] << " ";
//     }
//     return 0;
// }


#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    int arr[n],result[n];
    int k=0;
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    for(int i=0;i<n;i++){
        if(arr[i]%2!=0){
            result[k]=arr[i];
            k++;
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]==0){
            result[k]=arr[i];
            k++;
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]!=0 && arr[i]%2==0){
            result[k]=arr[i];
            k++;
        }
    }
    for(int i=0;i<n;i++){
        cout<<result[i]<<" ";

    }
    return 0;
}