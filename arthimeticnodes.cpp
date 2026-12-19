#include<iostream>
using namespace std; 
class Node {
 public :
    int coeff,exp;
    Node* Next;
    Node(int c,int e){
        coeff=c;
        exp=e;
        Next=NULL;
    }
};
void insertatend(Node* &head ,int c,int e ){
    Node* newnode =new Node(c,e);
    if (head == NULL){
        head=newnode;
        return ;
    }
        Node* temp=head;
        while(temp->Next!=NULL){
            temp=temp->Next;}
            temp->Next=newnode; 
}
void display(Node* head){
	Node* temp=head;
	while(temp !=NULL){
	cout<<temp->coeff<<"x^"<<temp->exp;
	if(temp->Next!=NULL and temp->Next->coeff>0){
		cout<<"+";
	}
	temp=temp->Next;
}
cout<<endl;
}
Node* addpoly(Node* poly1 ,Node* poly2){
	Node* result=NULL;
	int sum=0;
	while(poly1!=NULL and poly2!=NULL){
		if(poly1->exp == poly2->exp){
			sum=poly1->coeff+poly2->coeff;
			insertatend(result,sum,poly1->exp);
			poly1=poly1->Next;
			poly2=poly2->Next;
		}
		else if(poly1->exp>poly2->exp){
			insertatend(result,poly1->coeff,poly1->exp);
			poly1=poly1->Next;
		}
		else{
		insertatend(result,poly2->coeff,poly2->exp);
			poly2=poly2->Next;	
		}}
		while(poly1!=NULL){
			insertatend(result,poly1->coeff,poly1->exp);
			poly1=poly1->Next;
	}
		while(poly2!=NULL){
			insertatend(result,poly2->coeff,poly2->exp);
			poly2=poly2->Next;
	}
	return result;
}
int main(){
	Node* poly1=NULL;
	Node* poly2=NULL;
	Node* result=NULL;

	insertatend(poly1,5,2);
	insertatend(poly1,3,1);
	insertatend(poly1,2,0);
	display(poly1);
	insertatend(poly2,10,3);
	insertatend(poly2,2,2);
	insertatend(poly2,-5,1);
	insertatend(poly2,3,0);
	 result=addpoly(poly1,poly2);
	display(poly2);
	cout<<"Result is ";
	display(result);
	
	result=addpoly(poly1,poly2);
	system("pause");
	return 0;
	

}
