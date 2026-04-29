#include<bits/stdc++.h>
using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int v)
    {
        data=v;
        next=nullptr;
        prev=nullptr;
    }
};
class Linkedlist
{
public:
    Node* start=nullptr;
    int traverse()
    {
        Node* p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";
    }
    void inf(int v)
    {
        Node* p=new Node(v);
        if(start==nullptr)
        {
            start=p;
        }
        else{
        p->next=start;
        start->prev=p;
        start=p;
        }
    }
};
int main()
{
    Linkedlist l;
    l.inf(5);
    l.traverse();
    l.inf(7);
    l.traverse();
    l.inf(2);
    l.traverse();
    l.inf(10);
    l.traverse();

    return 0;
}
