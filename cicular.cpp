//#include<iostream>
//using namespace std;
//class Node{
//public:
//	int data;
//	Node*next;
//	Node(int value){
//		data=value;
//		next=NULL;
//	}
//};
//class circularLL{
//	private:
//		Node*head;
//		public:
//		circularLL(){
//			head=NULL;
//		}
//		void insertend(int value){
//			Node* newnode=new Node(value);
//			if(head=NULL){
//				head=newnode;
//				newnode->next=head;
//				return;
//			}
//			Node* temp=head;
//			while(temp->next!=head){
//				temp=temp->next;
//			}
//			temp->next=newnode;
//			newnode->next=head;
//		}
//		void display(){
//			if(head==NULL){
//				cout<<"list is empty"<<endl;
//				return;
//			}
//			Node* temp=head;
//			do{
//				cout<<temp->data<<" ";
//				temp=temp->next;
//				while(temp!=head);
//					cout<<endl;
//				
//			}
//			int count(){
//				if(head==NULL)
//				return 0;
//				int cnt=0;
//				Node* temp=head;
//				do{
//					cnt++;
//					temp=temp->next;
//				}
//				while(temp!=head);
//					return cnt;
//			}
//			bool search(int value){
//				if(head=NULL){
//					return false;
//				Node* temp=head;
//				do{
//					
//				}
//				}
//			}
//		}
//};




#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int value) {
        data = value;
        next = NULL;
    }
};
class CircularLL {
private:
    Node* head;
public:
    CircularLL() {
        head = NULL;
    }
    void insertEnd(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
            return;
        }
        Node* temp = head;
        while (temp->next != head) {
            temp = temp->next;
        }

        temp->next = newNode;
        newNode->next = head;
    }
    void display() {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }
        Node* temp = head;
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);
        cout << endl;
    }
    int count() {
        if (head == NULL)
            return 0;
        int cnt = 0;
        Node* temp = head;
        do {
            cnt++;
            temp = temp->next;
        } while (temp != head);
        return cnt;
    }
    bool search(int value) {
        if (head == NULL)
            return false;
        Node* temp = head;
        do {
            if (temp->data == value)
                return true;
            temp = temp->next;
        } while (temp != head);
        return false;
    }
    void insertAtK(int value, int k) {
        Node* newNode = new Node(value);
        if (k == 1) {
            if (head == NULL) {
                head = newNode;
                newNode->next = head;
                return;
            }
            Node* last = head;
            while (last->next != head) {
                last = last->next;
            }
            newNode->next = head;
            head = newNode;
            last->next = head;
            return;
        }
        int n = count();
        if (k < 1 || k > n + 1) {
            cout << "Invalid position!" << endl;
            delete newNode;
            return;
        }
        Node* temp = head;
        for (int i = 1; i < k - 1; i++) {
            temp = temp->next;
        }
        newNode->next = temp->next;
        temp->next = newNode;
    }
};

int main() {
    CircularLL list;
    list.insertEnd(10);
    list.insertEnd(20);
    list.insertEnd(30);
    list.insertEnd(40);
    cout << "Original list: ";
    list.display();
    cout << "Number of nodes: " << list.count() << endl;
    int x = 30;
    if (list.search(x))
        cout << x << " found" << endl;
    else
        cout << x << " not found" << endl;
    list.insertAtK(25, 3);
    cout << "After inserting 25 at position 3: ";
    list.display();
    return 0;
}
