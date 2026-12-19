//En no:92500133022
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number ";
    cin>>n;
    for(int row=n; row>=1; row--)
    {
        for(int space=0; space<n-row; space++)
        {
            cout<<" ";
        }
        for(int value=0; value<row; value++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    for(int row=2; row<=n; row++)
    {
        for(int space=0; space<n-row; space++)
        {
            cout<<" ";
        }
        for(int value=0; value<row; value++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    return 0;
}
