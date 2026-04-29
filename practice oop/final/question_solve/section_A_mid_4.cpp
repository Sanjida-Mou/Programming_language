#include <iostream>
#include <stack>
using namespace std;

// Definition of a node in the linked list
struct Node {
    int data;
    Node* next;
};

// Function to create a new node
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;
    return newNode;
}

// Function to print the linked list in reverse
void printReverse(Node* head) {
    stack<int> s;
    Node* current = head;

    // Push all nodes' data onto the stack
    while (current != nullptr) {
        s.push(current->data);
        current = current->next;
    }

    // Pop elements from the stack to print in reverse order
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

// Main function to create the linked list and print in reverse
int main() {
    int n;
    cout << "Enter size of the linked list: ";
    cin >> n;

    Node* head = nullptr;
    Node* tail = nullptr;

    cout << "Enter elements of each node of the linked list: ";
    for (int i = 0; i < n; i++) {
        int value;
        cin >> value;
        Node* newNode = createNode(value);
        if (head == nullptr) {
            head = newNode; // First node
            tail = head;
        } else {
            tail->next = newNode; // Append to the list
            tail = newNode;
        }
    }

    cout << "Elements in reverse order: ";
    printReverse(head);

    // Free allocated memory (optional improvement)
    Node* current = head;
    while (current != nullptr) {
        Node* nextNode = current->next;
        delete current;
        current = nextNode;
    }

    return 0;
}

