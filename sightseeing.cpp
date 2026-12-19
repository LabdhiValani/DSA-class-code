#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the number ";
    cin>>n;
    int values[n];
    for(int i=0;i<n;i++){
        cin>>values[i];
    }
    int max=values[0];
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
int score =values[i]+values[j]+i-j;
if(max<score){
    max=score;
}
        }
    }
    cout<<"Output is"<<max;
    return 0;
}