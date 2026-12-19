//En no:92500133022
#include<iostream>
using namespace std;
int main()
{
    int n;
    cout<<"Enter the number ";
    cin>>n;
    for(int row=0; row<n; row++)
    {
        for(int space=0; space<n-row-1; space++)
        {
            cout<<" ";
        }
        cout<<"*";
        if(row!=0)
        {
            for(int space=0; space<2*row-1; space++)
            {
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }
    for(int row=n-2; row>=0; row--)
    {
        for(int space=0; space<n-row-1; space++)
        {
            cout<<" ";
        }cout<<"*";
        if(row!=0)
        {
            for(int space=0; space<2*row-1; space++)
            {
                cout<<" ";
            }
            cout<<"*";
        }
        cout<<endl;
    }
    return 0;
}
