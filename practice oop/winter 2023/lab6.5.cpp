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
        else
        {
            p->next=start;
            start->prev=p;
            start=p;
        }
    }
    void ine(int v)
    {
        Node* n=new Node(v);
        Node* p=start;
        while(p!=nullptr)
        {
            p=p->next;
        }
        n->prev=p;
        p->next=n;

    }
    void delf()
    {
        if(start!=nullptr)
        {
            start->next->prev=nullptr;
            start=start->next;
        }
    }
    void dele()
    {
        if(start!=nullptr)
        {
          Node* p=start;
         while(p->next!=nullptr)
        {
            p=p->next;
        }
        p->prev->next=nullptr;
        }
    }
};
int main()
{
    Linkedlist l;
    cout<<"insertion-first\n";
    l.inf(5);
    l.traverse();
    l.inf(7);
    l.traverse();
    l.inf(2);
    l.traverse();
    l.inf(10);
    l.traverse();
    cout<<"insertion-first\n";
    l.inf(14);
    l.traverse();
    l.inf(17);
    l.traverse();
    cout<<"Deletion-first\n";
    l.delf();
    l.traverse();
    l.delf();
    l.traverse();
    cout<<"Deletion-end\n";
    l.dele();
    l.traverse();



    return 0;
}

