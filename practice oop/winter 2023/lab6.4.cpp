#include <iostream>
using namespace std;
class Node
{
public:
int data;
Node *next, *prev;
Node(int data)
{
this->data = data;
this->next = NULL;
this->prev = NULL;
}
};
class DoublyLinkedList
{
public:
Node *start = NULL;
void insertEnd(int data)
{
Node *newNode = new Node(data);
if (start == NULL)
{
start = newNode;
return;
}
Node *temp = start;
while (temp->next != NULL)
{
temp = temp->next;
}
temp->next = newNode;
newNode->prev = temp;
}
void deleteBefore(int beforeValue)
{
if (start == NULL || start->data == beforeValue)
return;
Node *temp = start, *prev = NULL, *prevPrev = NULL;
while (temp != NULL && temp->data != beforeValue)
{
prevPrev = prev;
prev = temp;
temp = temp->next;
}
if (prevPrev == NULL)
{
start = temp;
delete prev;
}
else
{
prevPrev->next = temp;
if (temp != NULL)
temp->prev = prevPrev;
delete prev;
}
}
void traverse()
{
Node *temp = start;
while (temp != NULL)
{
cout << temp->data << " ";
temp = temp->next;
}
cout << endl;
}
};
int main()
{
DoublyLinkedList list;
list.insertEnd(1);
list.insertEnd(2);
list.insertEnd(3);
list.insertEnd(4);
list.insertEnd(5);
list.traverse();
list.deleteBefore(3);
list.traverse();
return 0;
}
