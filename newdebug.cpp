#include<iostream>
using namespace std;
class stack{
	private:
		int capacity,top;
		int*arr;
		public:
			stack(int cap)
			{
			 top=-1;
			 arr = new int[cap];
			 capacity=cap;
			}
bool isfull(){
	if (top==capacity-1)
	{
		return true;
	}
		else{
			return false;
			}
	}
bool isempty(){
	if (top==-1)
	{
	return true;
	}
	else{
	return false;
	}
}
int peek(){
	if(isempty())
	{
	cout<<"stack is empty";
	return -1;
}
else{
	return arr[top];
}
}
void push(int value){
	if(isfull()){
		cout<<"stack is overflow";
	return ;
	}
	else{
		arr[++top]=value;
	}
}	
void pop(){
	if(isempty()){
		cout<<"stack underflow";
		return ;
	}
	else{
		top--;
	}
}
void display(){
	if(isempty()){
		cout<<"stack is empty";
	}
	else{
		cout<<"stack elements are:"<<endl;
		for(int i=top;i>=0;i--){
			cout<<arr[i]<<""<<endl;
		}
	}
}
							
};

int main()
{
	int value;
	stack s(6);
//	s.isempty()
//	s.full()
	s.display();
	s.pop();
	// s.display();
	s.push(5);
	s.display();
}