//Implement a singly linked list with (insert-first, insert-last, Delete- first,Delete-last) operation.
/*#include <bits/stdc++.h>
using namespace std;
class Node {
public:
    int data;
    Node* next;
    Node(int v) {
        data = v;
        next = nullptr;
}
};
class LinkedList {
public:
    Node* start = nullptr;
    void insert_first(int v) {
        Node* node = new Node(v);
        node->next = start;
        start = node;
    }
    void insert_end(int v) {
        Node* node = new Node(v);
        if (start == nullptr) {
            start = node;
            return;
        }
        Node* p = start;
        while (p->next != nullptr) {
            p = p->next;
        }
        p->next = node;
    }
    void delete_first() {
        if (start != nullptr) {
            Node* temp = start;
            start = start->next;
            delete temp;
        }
    }
    void delete_last() {
        if (start == nullptr) return;
        if (start->next == nullptr) {
            delete start;
            start = nullptr;
            return;
        }
        Node* p = start;
        while (p->next->next != nullptr)
        { p = p->next;}
        delete p->next;
        p->next = nullptr;
    }
    void traverse() {
        Node* p = start;
        while (p != nullptr) {
            cout << p->data << "\t";
            p = p->next;
        }
        cout << "\n";}
};
int main() {
    LinkedList lst;
    lst.insert_first(10);
    lst.traverse();
    lst.insert_first(3);
    lst.traverse();
    lst.insert_first(6);
    lst.traverse();
    lst.insert_first(9);
    lst.traverse();
    lst.insert_end(7);
    lst.traverse();
    cout << "After deleting first node:" << endl;
    lst.delete_first();
    lst.traverse();
    cout << "After deleting last node:" << endl;
    lst.delete_last();
    lst.traverse();
    return 0;
}*/
#include<bits/stdc++.h>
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

class LinkedList
{
public:
    Node* start=nullptr;
    void insert_first(int v)
    {
        Node* node= new Node(v);
        node->next=start;
        start=node;
    }

    void insert_end(int v)
    {
        Node* p=start;
        while(p->next!=nullptr)
        {
            p=p->next;
        }
        Node* node= new Node(v);
        p->next=node;
    }

    void def1()
    {
        if(start!=nullptr)
        {
            start=start->next;
        }
    }

    void delE()
    {
        if(start!=nullptr)
        {
            Node* p=start;
            while(p->next->next!=nullptr)
            {
                p=p->next;
            }
            p->next=nullptr;
        }
    }

    void afterinsert(int aftervalue,int v)
    {
        Node* p=start;
        while(p!=nullptr && p->data!=aftervalue)
        {
            p=p->next;
        }
        Node* node=new Node(v);
        node->next=p->next;
        p->next=node;
    }

    void beforeinsert(int before,int v)
    {
        if(start==nullptr)
        {
            return ;
        }
        if(start->data==before)
        {
            Node* node= new Node(v);
            node->next=start;
            start=node;
            return;
        }
        Node *p=start;
        Node *prev=nullptr;
        while(p!=nullptr && p->data!=before)
        {
            prev=p;
            p=p->next;
        }
        if(p!=nullptr)
        {
            Node* node=new Node(v);
            node->next=p;
            prev->next=node;

        }
    }

    void deleteAfter(int after)
    {
        Node* p=start;
        if(p!=nullptr && p->data!=after)
        {
            p=p->next;
        }
        if(p!=nullptr && p->next!=nullptr)
        {
            Node* delnode=p->next;
            p->next=delnode->next;
            delete delnode;
        }
    }


    void traverse()
    {
        Node* p=start;
        while(p!=nullptr)
        {
            cout<<p->data<<"\t";
            p=p->next;
        }
        cout<<"\n";
    }
};


int main()
{
    LinkedList lst;
    lst.insert_first(1);
    lst.traverse();
    lst.insert_first(2);
    lst.traverse();
    lst.insert_first(3);
    lst.traverse();
    lst.insert_first(4);
    lst.traverse();
    lst.insert_first(5);
    lst.traverse();
    lst.insert_end(10);
    lst.traverse();

    cout<<"AFTER DELETE: "<<endl;
    lst.deleteAfter(2);
    lst.traverse();
    return 0;
}
