#include<iostream>
using namespace std ;
int main(){
    int n;
    cin>>n;
    int m;
    int score[n],age[n];
    cout<<"Enter the score";
    for(int i=0;i<n;i++){
        cin>>score[i];
    }
    cout<<"Enter the age";
    for(int i=0;i<n;i++){
        cin>>age[i];
    }
    return 0;
}