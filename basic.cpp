#include<iostream>
using namespace std;
class stack{
    private:
    int top,capacity;
    int* arr;
    public:
    stack(int cap){
        arr=new int[cap];
        capacity=cap;
        top=-1;
    }
    bool empty(){
        if(top==-1){
            return true;
        }
        else{
            return false;
        }
    }
    bool full(){
        if(top==capacity-1){
            return true;
        }
        else{
            return false;
        }
    }
    int peek(){
        if(empty()){
            // cout<<"Stack is empty"<<endl;
            return -1;
        }
        else{
            return arr[top];
        }
    }
    void push(int value){
        if(full()){
            cout<<"overflow stack";
            return ;
        }
        else{
            top++;
            arr[top]=value;
        }
    }
    void pop(){
        if(empty()){
            return;
        }
        else{
            top--;
        }
    }
    int getcapacity(){
        return capacity;
    }
    int gettop(){
        if(empty()){
            return -1;
        }
        else{
            return arr[top];
        }
    }
    int size(){
        return top+1;
    }
};
int main(){
    stack s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    cout<<"empty "<<s.empty()<<endl;
    cout<<"full "<<s.full()<<endl;
    cout<<"peek "<<s.peek()<<endl;
    cout<<"capacity "<<s.getcapacity()<<endl;
    s.pop();
    cout<<"After removing(poping out) "<<s.peek()<<endl;
     cout<<"top "<<s.gettop()<<endl;
    cout<<"size "<<s.size()<<endl;
    return 0;
}