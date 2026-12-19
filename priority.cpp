#include<iostream>
using namespace std;
class Node{
    public:
    int data,priority;
    Node* next;

    Node(int value,int p){
        data =value;
        next=NULL;
        priority=p;
    }
};
class priorityqueue{
    Node* front;
   
    public:
    priorityqueue(){
    front=NULL;
    }

void enqueue(int value,int p){
    Node* newnode=new Node(value,p);
    if(front==NULL){ // for empty linkedlist
        front=newnode;
        return ;
    }
    if(p<front->priority){
        newnode->next=front;
        front=newnode;
        return ;
    }
    Node* temp=front;
    while(temp->next !=NULL && p>=temp->next->priority){
        temp=temp->next;

}
newnode->next=temp->next;
temp->next=newnode;}
void dequeue(){
    if(front==NULL){
        cout<<"Empty , so no dequeue"<<endl;
        return;
    }
    Node* temp=front;
    front=front->next;
    cout<<"Dequeued the element"<<temp->data<<"priority"<<temp->priority<<endl;
    delete temp;
   
}
void display(){
    if(front==NULL){
        cout<<"Queue is empty "<<endl;
        return;
    }
    Node* temp=front;
    while(temp!=NULL){
        cout<<"Element in the queue"<<temp->data<<"priority "<<temp->priority<<" ";
        temp=temp->next;
    }
    cout<<endl;
	}
};
int main(){
    priorityqueue q;
    q.enqueue(10,3);
    q.enqueue(20,6);
    q.enqueue(30,2);
    q.enqueue(40,1);
    q.display();
    q.dequeue();
    q.display();
    q.enqueue(50,5);
    q.display();
    //system("pause");
    return 0;
}
