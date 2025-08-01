#include <iostream>
using namespace std;
struct node
{
    int data;
    node *next;
    node(int x)
    {
        data = x;
        next = nullptr;
    }
};
void printNode(node *head)
{
    node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}

node *insertAtbegining(node *head, int x)
{
    node *temp = new node(x);
    temp->next = head;
    head = temp;
    return head;
}

node *insertAtrandom(node *head, int data)
{
    cout << "Enter position to insert node" << endl;
    int pos;
    cin >> pos;
    cout << "Enter data to be insert" << endl;
    node *temp = head;
    node *dataNode = new node(data);
    if (pos == 1)
    {
        head = insertAtbegining(head, data);
    }
    else
    {
        for (int i = 1; i < pos-1; i++)
        {
            temp = temp->next;
        }
        dataNode->next = temp->next;
        temp->next = dataNode;
    }
    return head;
}

node *insertNode(node *head)
{
    cout << "Enter 1 for insertion at beagning" << endl;
    cout << "Enter 2 for insertion at any random node" << endl;
    cout << "Enter 3 for insertion at end" << endl;
    int x;
    cin >> x;
    cout << "Enter data of node to be nserted" << endl;
    int y;
    cin >> y;
    switch (x)
    {
    case 1:
        head = insertAtbegining(head, y);
    case 2:
        head = insertAtrandom(head, y);
    }
    return head;
}
int main()
{
    node *head = new node(2);
    head->next = new node(3);
    head->next->next = new node(4);
    head = insertNode(head);
    printNode(head);
}