#include<iostream>
#include<string>
using namespace std;
int main(){
    int count=0;
    int ans=0;
    string par;
    cin>>par;
    for(int i=0;i<par.length();i++){
    if(par[i]=='('){
        count++;
    }
    else{
      if(count>0){
        count--;
      }
      else{
        ans++;
      }
    }}
    ans=ans+count;
    cout<<ans;
    return 0;
}