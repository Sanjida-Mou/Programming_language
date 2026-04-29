#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};

class Tree {
public:
    Node* root;
    Tree() : root(nullptr) {}

    void add(int val) {
        Node* n = new Node(val);

        if (root == nullptr) {
            root = n;
            return;
        }

        queue<Node*> q;
        q.push(root);

        while (!q.empty()) {
            Node* c = q.front();
            q.pop();

            if (c->left == nullptr) {
                c->left = n;
                return;
            } else {
                q.push(c->left);
            }

            if (c->right == nullptr) {
                c->right = n;
                return;
            } else {
                q.push(c->right);
            }
        }
    }
    int height(Node* n) {
        if (n == nullptr) {
            return -1;
        }
        int leftHeight = height(n->left);
        int rightHeight = height(n->right);
        return 1 + max(leftHeight, rightHeight);
    }
};

int main() {
    Tree t;
    t.add(1);
    t.add(2);
    t.add(3);
    t.add(4);
    t.add(5);
    int treeHeight = t.height(t.root);
    cout << "Height of the tree: " << treeHeight << "\n";

    return 0;
}
