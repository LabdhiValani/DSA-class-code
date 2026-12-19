//En no:92500133022
#include<iostream>
using namespace std;
int main(){
    int n,count=0;
    cout<<"Enter the number ";
    cin>>n;
   
    for(int row=0;row<n;row++){
        for(int col=0;col<row;col++){
            cout<< count++<<" " ;
        }
        cout<<endl;
    }
    return 0;
}
