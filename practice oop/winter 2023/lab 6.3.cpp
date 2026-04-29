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
        void ins(int v)
        {
        Node* p = start;
        while (p != nullptr ) {
            p = p->next;
        Node* n=new Node(v);
        n->next = p->next;
        n->prev = p;
        if (p->next != nullptr) {
            p->next->prev = n;
        }
        p->next = n;
        }
        if (p == nullptr) {
            start=p;
        }
        /*Node* n=new Node(v);
        n->next = p->next;
        n->prev = p;
        if (p->next != nullptr) {
            p->next->prev = n;
        }
        p->next = n;*/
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
    cout<<"Insert After a given elemnet";
    l.ins(20);
    l.traverse();


    return 0;
}
