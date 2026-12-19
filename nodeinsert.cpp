#include<iostream>
using namespace std;
class Node{
public:	
int Data;
Node *next;
Node(int value){
Data=value;
next=NULL;	
}	
};
class Linkedlist{
	private:
		Node* head;
	public:
	Linkedlist(){
		head=NULL;
	}	
void insertatbegginning(int value){
Node* newnode=new Node(value);
newnode->next=head;
head=newnode;
cout<<"inserted node successfully \n";
}
void display(){
	Node* temp=head;
	if(temp==NULL){
	cout<<"Data not there";
	return;}
	while(temp!=NULL){
		cout<<temp->Data <<"->";
		temp=temp->next;
	
}
}
void count(){
	Node* temp=head;
	int counter=0;
	while(temp!=NULL){
		counter=counter+1;
		temp=temp->next;
	}
	cout<<"\nThe number of nodes are\n "<<counter;
}
void update_value(int value, int pos){
int counter=0;
Node* temp=head;
while(counter!=pos and temp!=NULL){
	temp=temp->next;
	counter++;
}
if(temp==NULL){
cout<<"Cannot update the value at mentioned position\n";}
else{
temp->Data=value;}
cout<<endl;
}
void insertinbetween(int value,int pos)
{
	 if(pos==0){
        insertatbegginning(value);
        return;
    }
	int counter=0;
	Node* temp=head;
	Node* newnode=new Node(value);
	while(counter!=pos-1 and temp!=NULL){
		temp=temp->next;
		counter++;
	}
	if(temp==NULL){
cout<<"Cannot insert the value at mentioned position\n";
return;
}
	newnode->next=temp->next;
	temp->next=newnode;
}
void counteven()
    {
        Node *temp = head;
        int even = 0;

        while (temp != NULL)
        {
            if (temp->Data % 2 == 0)
            {even++;}
            temp = temp->next;
        }
        cout << "Number of even nodes = " << even << endl;
    }
	void countodd()
    {
        Node *temp = head;
        int odd = 0;

        while (temp != NULL)
        {
            if (temp->Data % 2 != 0)
            {
                odd++;
            }
            temp = temp->next;
        }
        cout << "Number of odd nodes = " << odd << endl;
    }
 void search(int value)
    {
        Node *temp = head;
        int pos = 0;
        while (temp != NULL)
        {
            if (temp->Data == value)
            {
                cout << "Value found at position " << pos << endl;
                return;
            }
            temp = temp->next;
            pos++;
        }
        cout << "Value not found\n";
    }
	void addition()
    {
        Node *temp = head;
        int sum = 0;
        while (temp != NULL)
        {
            sum = sum + temp->Data;
            temp = temp->next;
        }
        cout << "Addition of all nodes = " << sum << endl;
    }
};

int main()
{
	Linkedlist list;
	int value,pos;
	int n;
	cout<<"\nEnter the number of nodes";
		cin>>n;
	for(int i=0;i<n;i++){
		cout<<"\nEnter the value to add ";
		cin>>value;
		list.insertatbegginning(value);
		list.display();
		list.count();
		
	}
	cout<<"\nEnter the value to insert";
	cin>>value;
	cout<<"\nEnter the position to insert";
	cin>>pos;
	list.update_value(value,pos ); 
	cout<<"\nUpdated value is ";
	list.display();
	cout<<"\nEnter the value";
	cin>>value;
	cout<<"\nEnter the position";
	cin>>pos;
	list.insertinbetween(value,pos);
	list.display();
	 cout << "\nEnter value to search ";
    cin >> value;
	list.counteven();
	list.countodd();
    list.search(value);
	
	return 0;
}