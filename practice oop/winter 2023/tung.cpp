#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node* next;
    Node* prev;
    Node(int v){
        data=v;
        next=nullptr;
        prev=nullptr;}
};
class LinkedList{
public:
    Node* start=nullptr;
    void traverse(){
        Node*p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";}
    void insert_first(int v){
        Node*p=new Node(v);
        if(start==nullptr)
        { start=p;}
        else{
        p->next=start;
        start->prev=p;
        start=p;
        }
    }
    void insert_last(int v){
        Node*n=new Node(v);
        Node*p=start;
        while(p->next!=nullptr)
        { p=p->next;}
        n->prev=p;
        p->next=n;
    }
    void delete_first(){
        if(start!=nullptr)
        {
            start->next->prev=nullptr;
            start=start->next;
        }
    }
    void delete_end() {
        if(start!=nullptr){
            Node*p=start;
        while(p->next!=nullptr)
        { p=p->next;}
        p->prev->next=nullptr;
        }
    }
};
int main(){
    LinkedList l;
    cout<<"Insertion first: "<<endl;
    l.insert_first(4);
    l.traverse();
    l.insert_first(3);
    l.traverse();
    l.insert_first(2);
    l.traverse();
    l.insert_first(1);
    l.traverse();
    cout<<"Insertion last: "<<endl;
    l.insert_last(5);
    l.traverse();
    l.insert_last(6);
    l.traverse();
    cout<<"Delect 1st: "<<endl;
    l.delete_first();
    l.traverse();
    l.delete_first();
    l.traverse();
    cout<<"Delect end: "<<endl;
    l.delete_end();
    l.traverse();
    return 0;
}

