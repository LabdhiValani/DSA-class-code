//En no:92500133022
#include<iostream>
using namespace std;
int main(){
	int n;
	cout<<"Entet the number";
	cin>>n;
	for(int row=0;row<n;row++){
		for(int space=0;space<row;space++){
			cout<<" ";}
		for(int value=0;value<n-row;value++){
if(value == 0|| value ==n-row-1||row== 0){
	cout<<"* ";
}
else{
	cout<<"  ";
}
		}
		cout<<endl;
		}
	
	return 0;
}

