#include <iostream>
using namespace std;
class Node
{
public:
    int data;
    Node *next;
    Node(int value)
    {
        data = value;
        next = NULL;
    }
};
class LinkedList
{
public:
    Node *head;
    LinkedList()
    {
        head = NULL;
    }
    void add(int value)
    {
        Node *newNode = new Node(value);
        if (head == NULL)
        {
            head = newNode;
            return;
        }
        Node *temp = head;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newNode;
    }
    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
};
int main()
{
    LinkedList list1, list2, list3;
    int n, value;
    cout << "Enter size: ";
    cin >> n;
    cout << "Enter elements of first linked list:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        list1.add(value);
    }
    cout << "Enter elements of second linked list:\n";
    for (int i = 0; i < n; i++)
    {
        cin >> value;
        list2.add(value);
    }
    Node *temp1 = list1.head;
    Node *temp2 = list2.head;
    while (temp1 != NULL && temp2 != NULL)
    {
        list3.add(temp1->data + temp2->data);
        temp1 = temp1->next;
        temp2 = temp2->next;
    }
    cout << "\nFirst List: ";
    list1.display();
    cout << "Second List: ";
    list2.display();
    cout << "Third List: ";
    list3.display();
    return 0;
}