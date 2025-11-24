#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};
Node* createNode(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}

Node* insertNode(Node* root, int value) {
    if (root == NULL) {
        return createNode(value);
    }

    if (value < root->data)
        root->left = insertNode(root->left, value);
    else
        root->right = insertNode(root->right, value);

    return root;
}
void inorder(Node* root) {
    if (root != NULL) {
        inorder(root->left);
        cout << root->data << " ";
        inorder(root->right);
    }
}

int getHeight(Node* root) {
    if (!root) return 0;
    return 1 + max(getHeight(root->left), getHeight(root->right));
}
void printVertical(Node* root, int space = 0, int height_gap = 6) {
    if (!root) return;
    space += height_gap;
    printVertical(root->right, space);
    cout << endl;
    for (int i = height_gap; i < space; i++) cout << " ";
    cout << root->data << endl;
    printVertical(root->left, space);
}


int main() {
    Node* root = NULL;

    root = insertNode(root, 50);
    insertNode(root, 30);
    insertNode(root, 20);
    insertNode(root, 40);
    insertNode(root, 70);
    insertNode(root, 60);
    insertNode(root, 80);
    
    cout<<"Vertical Tree representation: "<<endl;
    printVertical(root);
    cout<<endl;
    cout << "Inorder   : ";
    inorder(root);
    cout <<endl;

    return 0;
}
