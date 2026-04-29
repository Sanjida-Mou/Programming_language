#include <bits/stdc++.h>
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
    int count=0;
    void traverse() {
        Node* p = start;
        while (p != nullptr) {
            cout << p->data << "\t";
            p = p->next;

        }
        cout << "\n";
        count++;
        if()
    }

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
    lst.insert_first(7);
    lst.traverse();


    return 0;
}
