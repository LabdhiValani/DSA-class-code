// #include<iostream>
// using namespace std;
// class Node
// {
// public:
// int data;
// Node *next;
// Node(int value){
//     data=value;
//     next=NULL;
// }};
// class Linkedlist{
//     public:
//     Node *head;
//     Linkedlist(){
//         head=NULL;
//     }
//     void display (){
//         Node *temp=head;
//         while(temp=!NULL){
//             cout<<temp->data<<"->";
//             temp=temp->next;
//         }
//         cout<<"NULL\n";
//     }
// };
// int main(){
//     Linkedlist list1;
//     Linkedlist list2;
//     Linkedlist list3;
//     int n1,n2,value;
//     cout << "Enter size of first list: ";
//     cin >> n1;
//     for (int i = 0; i < n1; i++)
//     {
//         cin >> value;
//         Node *newnode = new Node(value);
//         if (list1.head == NULL)
//         {
//             list1.head = newnode;
//         }
//         else
//         {
//             Node *temp = list1.head;
//             while (temp->next != NULL)
//             {
//                 temp = temp->next;
//             }
//             temp->next = newnode;
//         }
//     }
//     cout << "Enter size of second list: ";
//     cin >> n2;
//     for (int i = 0; i < n2; i++)
//     {
//         cin >> value;
//         Node *newnode = new Node(value);
//         if (list2.head == NULL)
//         {
//             list2.head = newnode;
//         }
//         else
//         {
//             Node *temp = list2.head;
//             while (temp->next != NULL)
//             {
//                 temp = temp->next;
//             }
//             temp->next = newnode;
//         }
//     }
//     Node *temp1 = list1.head;
//     Node *temp2 = list2.head;
//     while (temp1 != NULL && temp2 != NULL)
//     {
//         Node *newnode;
//         if (temp1->data < temp2->data)
//         {
//             newnode = new Node(temp1->data);
//             temp1 = temp1->next;
//         }
//         else
//         {
//             newnode = new Node(temp2->data);
//             temp2 = temp2->next;
//         }
//         if (list3.head == NULL)
//         {
//             list3.head = newnode;
//         }
//         else
//         {
//             Node *temp3 = list3.head;
//             while (temp3->next != NULL)
//             {
//                 temp3 = temp3->next;
//             }
//             temp3->next = newnode;
//         }
//     }
//     while (temp1 != NULL)
//     {
//         Node *newnode = new Node(temp1->data);
//         if (list3.head == NULL)
//         {
//             list3.head = newnode;
//         }
//         else
//         {
//             Node *temp3 = list3.head;
//             while (temp3->next != NULL)
//             {
//                 temp3 = temp3->next;
//             }
//             temp3->next = newnode;
//         }
//         temp1 = temp1->next;
//     }
// }
// while (temp2 != NULL)
//     {
//         Node *newnode = new Node(temp2->data);

//         if (list3.head == NULL)
//         {
//             list3.head = newnode;
//         }
//         else
//         {
//             Node *temp3 = list3.head;

//             while (temp3->next != NULL)
//             {
//                 temp3 = temp3->next;
//             }

//             temp3->next = newnode;
//         }

//         temp2 = temp2->next;
//     }

//     cout << "\nFirst list: ";
//     list1.display();

//     cout << "Second list: ";
//     list2.display();

//     cout << "Merged list: ";
//     list3.display();

//     return 0;
// }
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
    LinkedList list1;
    LinkedList list2;
    LinkedList list3;
    int n1, n2, value;
    cout << "Enter size of first list: ";
    cin >> n1;
    for (int i = 0; i < n1; i++)
    {
        cin >> value;

        Node *newnode = new Node(value);

        if (list1.head == NULL)
        {
            list1.head = newnode;
        }
        else
        {
            Node *temp = list1.head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
    cout << "Enter size of second list: ";
    cin >> n2;

    for (int i = 0; i < n2; i++)
    {
        cin >> value;

        Node *newnode = new Node(value);

        if (list2.head == NULL)
        {
            list2.head = newnode;
        }
        else
        {
            Node *temp = list2.head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
    Node *temp1 = list1.head;
    Node *temp2 = list2.head;

    while (temp1 != NULL && temp2 != NULL)
    {
        Node *newnode;

        if (temp1->data < temp2->data)
        {
            newnode = new Node(temp1->data);
            temp1 = temp1->next;
        }
        else
        {
            newnode = new Node(temp2->data);
            temp2 = temp2->next;
        }

        if (list3.head == NULL)
        {
            list3.head = newnode;
        }
        else
        {
            Node *temp3 = list3.head;

            while (temp3->next != NULL)
            {
                temp3 = temp3->next;
            }

            temp3->next = newnode;
        }
    }
    while (temp1 != NULL)
    {
        Node *newnode = new Node(temp1->data);

        if (list3.head == NULL)
        {
            list3.head = newnode;
        }
        else
        {
            Node *temp3 = list3.head;

            while (temp3->next != NULL)
            {
                temp3 = temp3->next;
            }

            temp3->next = newnode;
        }
        temp1 = temp1->next;
    }
    while (temp2 != NULL)
    {
        Node *newnode = new Node(temp2->data);

        if (list3.head == NULL)
        {
            list3.head = newnode;
        }
        else
        {
            Node *temp3 = list3.head;

            while (temp3->next != NULL)
            {
                temp3 = temp3->next;
            }
            temp3->next = newnode;
        }
        temp2 = temp2->next;
    }
    cout << "\nFirst list: ";
    list1.display();

    cout << "Second list: ";
    list2.display();

    cout << "Merged list: ";
    list3.display();

    return 0;
}