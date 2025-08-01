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
node *createlinklist()
{
    int size;
    cout << "enter size" << endl;
    cin >> size;
    int x;
    node *temp;
    cout << "enter the value of x:  ";
    cin >> x;
    node *head = new node(x);
    temp = head;
    for (int i = 1; i < size; i++)
    {
        cout << "enter the value of x:  ";
        cin >> x;
        temp->next = new node(x);
        temp = temp->next;
    }
    return head;
}
void printNode(node *head)
{
    node *temp = head;
    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
}
int main()
{
    node *head = createlinklist();
    printNode(head);
}
