#include <iostream>
using namespace std;
// Binary tree node
struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(NULL), right(NULL) {}
};
// Find the index of a value in inorder[]
int findIndex(int inorder[], int start, int end, int value) {
    for (int i = start; i <= end; ++i) {
        if (inorder[i] == value) return i;
    }
    return -1;
}
// Build the binary tree from preorder and inorder traversals
TreeNode* buildTree(int preorder[], int inorder[], int inStart, int inEnd, int& preIndex) {
    if (inStart > inEnd) return NULL;
    int rootVal = preorder[preIndex++];
    TreeNode* root = new TreeNode(rootVal);
    if (inStart == inEnd) return root;
    int inIndex = findIndex(inorder, inStart, inEnd, rootVal);
    root->left = buildTree(preorder, inorder, inStart, inIndex - 1, preIndex);
    root->right = buildTree(preorder, inorder, inIndex + 1, inEnd, preIndex);
    return root;
}
// Compute height of the tree
int getHeight(TreeNode* root) {
    if (root == NULL) return 0;
    int left = getHeight(root->left);
    int right = getHeight(root->right);
    return 1 + max(left, right);
}
int main() {
    int n;
    cout << "Enter size of array: ";
    cin >> n;
    int preorder[n], inorder[n];
    cout << "Enter preorder traversal:\n";
    for (int i = 0; i < n; ++i) {
        cin >> preorder[i];
    }
    cout << "Enter inorder traversal:\n";
    for (int i = 0; i < n; ++i) {
        cin >> inorder[i];
    }
    int preIndex = 0;
    TreeNode* root = buildTree(preorder, inorder, 0, n - 1, preIndex);
    int height = getHeight(root);
    cout << "Height of the binary tree: " << height << endl;
    return 0;
}
