//En no:92500133022
#include<iostream>
using namespace std;
int main()
{int n;
    int m;
    cout << "Enter the number ";
    cin >> n;
    for(int row = 0; row < n; row++)
    {
        for(int space = 0; space < n - row; space++){
            cout << " ";
        }
        for(int value = 0; value <= row; value++){
            if(value == 0){
                m = 1;
            }
            else{
                m = m * (row - value + 1) / value;
            }
            cout << m << " ";
        }
        cout << endl;}
    return 0;
}
