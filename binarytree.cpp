
#include <iostream>
using namespace std;

// Structure of a tree node
struct Node
{
    int data;
    Node* left;
    Node* right;
};

// Function to create a new node
Node* createNode(int value)
{
    Node* newNode = new Node();

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

int main()
{
    // Creating tree nodes
    Node* root = createNode(10);

    root->left = createNode(20);
    root->right = createNode(30);

    root->left->left = createNode(40);
    root->left->right = createNode(50);

    // Display root and children
    cout << "Root Node: " << root->data << endl;

    cout << "Left Child: " << root->left->data << endl;

    cout << "Right Child: " << root->right->data << endl;

    cout << "Left of Left Child: "
         << root->left->left->data << endl;

    cout << "Right of Left Child: "
         << root->left->right->data << endl;

    return 0;
}
