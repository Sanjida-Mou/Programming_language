//Section_B_Mid_1
#include <iostream>
using namespace std;

// Define the structure for a Node
struct Node {
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = nullptr;
    }
};

// Function to find the middle element of the linked list
int findMiddle(Node* head) {
    if (head == nullptr) return -1; // Return -1 if the list is empty

    Node* slow = head;
    Node* fast = head;

    // Traverse the list; slow moves one step and fast moves two steps
    while (fast != nullptr && fast->next != nullptr) {
        slow = slow->next;
        fast = fast->next->next;
    }

    return slow->data; // Return the data of the middle node
}

// Function to create a linked list from input values
Node* createLinkedList(int n) {
    Node* head = nullptr;
    Node* tail = nullptr;

    for (int i = 0; i < n; ++i) {
        int value;
        cin >> value;
        Node* newNode = new Node(value);

        if (head == nullptr) {
            head = newNode; // First element, initialize head
            tail = head;    // Tail also points to the first element
        } else {
            tail->next = newNode; // Append the new node to the list
            tail = newNode;       // Move tail to the new node
        }
    }
    return head; // Return the head of the linked list
}

int main() {
    int n;
    cout << "Enter the number of elements in the list:\n";
    cin >> n;

    cout << "Enter the elements:\n";
    Node* head = createLinkedList(n); // Create linked list

    int middleValue = findMiddle(head); // Find middle element
    cout << "The middle element is: " << middleValue << endl;

    return 0;
}

