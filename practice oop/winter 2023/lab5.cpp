#include<bits/stdc++.h>
#include<iostream>
using namespace std;
class Node
{
public:
    int data;
    Node* next;
    Node(int v)
    {
        data=v;
        next=nullptr;
    }
};
class linkedlist
{
public:
    Node*start;
    linkedlist()
    {
        start=nullptr;
    }
    void insert_first(int v)
    {
        Node*n=new Node(v);
        n->next=start;
        start=n;
    }
    void tranverse()
    {
        Node*p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";
    }
    void insert_last(int v)
    {
        Node*n=new Node(v);
        Node*p=start;
        while(p->next!=nullptr)
        {
            p=p->next;
        }
        p->next=n;
    }
};
int main()
{
    linkedlist lst;
    lst.insert_first(5);
    lst.tranverse();
    lst.insert_first(3);
    lst.tranverse();
    lst.insert_first(10);
    lst.tranverse();
    lst.insert_first(13);
    lst.tranverse();
    lst.insert_last(14);
    lst.tranverse();
    return 0;
}
