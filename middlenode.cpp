#include<iostream>
using namespace std;
int main(){
    struct Node {
    int data;
    Node* next;
};

Node* middleNode(Node* head) {
    Node* slow = head;
    Node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow;
}
   
}