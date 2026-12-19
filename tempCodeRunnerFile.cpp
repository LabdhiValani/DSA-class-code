#include <iostream>
using namespace std;

class Node
{
public:
    int Data;
    Node *next;

    Node(int value)
    {
        Data = value;
        next = NULL;
    }
};

class Linkedlist
{
private:
    Node *head;

public:

    Linkedlist()
    {
        head = NULL;
    }

    void insertatbegginning(int value)
    {
        Node *newnode = new Node(value);

        newnode->next = head;
        head = newnode;

        cout << "Inserted node successfully\n";
    }

    void display()
    {
        Node *temp = head;

        if (temp == NULL)
        {
            cout << "Data not there\n";
            return;
        }

        while (temp != NULL)
        {
            cout << temp->Data << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void count()
    {
        Node *temp = head;
        int counter = 0;

        while (temp != NULL)
        {
            counter++;
            temp = temp->next;
        }

        cout << "The number of nodes are: " << counter << endl;
    }

    void update_value(int value, int pos)
    {
        int counter = 0;
        Node *temp = head;

        while (counter != pos && temp != NULL)
        {
            temp = temp->next;
            counter++;
        }

        if (temp == NULL)
        {
            cout << "Cannot update the value at mentioned position\n";
        }
        else
        {
            temp->Data = value;
            cout << "Value updated successfully\n";
        }
    }

    void insertinbetween(int value, int pos)
    {
        if (pos == 0)
        {
            insertatbegginning(value);
            return;
        }

        int counter = 0;
        Node *temp = head;
        Node *newnode = new Node(value);

        while (counter != pos - 1 && temp != NULL)
        {
            temp = temp->next;
            counter++;
        }

        if (temp == NULL)
        {
            cout << "Cannot insert the value at mentioned position\n";
            delete newnode;
            return;
        }

        newnode->next = temp->next;
        temp->next = newnode;

        cout << "Value inserted successfully\n";
    }

    void counteven()
    {
        Node *temp = head;
        int even = 0;

        while (temp != NULL)
        {
            if (temp->Data % 2 == 0)
            {
                even++;
            }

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

    int choice;
    int value;
    int pos;

    do
    {
        cout << "\n========== LINKED LIST MENU ==========\n";
        cout << "1. Insert at beginning\n";
        cout << "2. Display\n";
        cout << "3. Count nodes\n";
        cout << "4. Update value\n";
        cout << "5. Insert in between\n";
        cout << "6. Count even nodes\n";
        cout << "7. Count odd nodes\n";
        cout << "8. Search value\n";
        cout << "9. Addition of all nodes\n";
        cout << "10. Exit\n";

        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            list.insertatbegginning(value);
            break;

        case 2:
            list.display();
            break;

        case 3:
            list.count();
            break;

        case 4:
            cout << "Enter new value: ";
            cin >> value;

            cout << "Enter position: ";
            cin >> pos;

            list.update_value(value, pos);
            break;

        case 5:
            cout << "Enter value: ";
            cin >> value;

            cout << "Enter position: ";
            cin >> pos;

            list.insertinbetween(value, pos);
            break;

        case 6:
            list.counteven();
            break;

        case 7:
            list.countodd();
            break;

        case 8:
            cout << "Enter value to search: ";
            cin >> value;

            list.search(value);
            break;

        case 9:
            list.addition();
            break;

        case 10:
            cout << "Program ended.\n";
            break;

        default:
            cout << "Invalid choice! Please try again.\n";
        }

    } while (choice != 10);

    return 0;
}