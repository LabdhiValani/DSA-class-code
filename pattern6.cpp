//En no:92500133022
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    for(int row=0;row<n;row++){
        for(int space=0;space<row;space++){
            cout<<" ";
        }
        for(int value=0;value<n-row;value++){
            cout<<" *";
        }
        cout<<endl;
    }
    return 0;
}

