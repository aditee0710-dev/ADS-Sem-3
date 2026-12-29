#include <iostream>
using namespace std;

struct Node {
    int val;
    Node* left;
    Node* right;
    Node(int x) {
        val = x;
        left = NULL;
        right = NULL;
    }
};

Node* insert(Node* root, int val) {
    if (root == NULL) {
        return new Node(val);
    }
    if (val < root->val) {
        root->left = insert(root->left, val);
    } else if (val > root->val) {
        root->right = insert(root->right, val);
    }
    return root;
}

Node* findMin(Node* root) {
    if (root == NULL) {
        return NULL;
    }
    while (root->left != NULL) {
        root = root->left;
    }
    return root;
}

Node* findMax(Node* root) {
    if (root == NULL) {
        return NULL;
    }
    while (root->right != NULL) {
        root = root->right;
    }
    return root;
}

Node* inorderSuccessor(Node* root, int key) {
    Node* succ = NULL;
    while (root != NULL) {
        if (root->val > key) {
            succ = root;
            root = root->left;
        } else {
            root = root->right;
        }
    }
    return succ;
}

Node* inorderPredecessor(Node* root, int key) {
    Node* pred = NULL;
    while (root != NULL) {
        if (root->val < key) {
            pred = root;
            root = root->right;
        } else {
            root = root->left;
        }
    }
    return pred;
}
int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);
    root->left->left = new Node(20);
    root->left->right = new Node(40);

    cout << "Min: " << findMin(root)->val << endl;
    cout << "Max: " << findMax(root)->val << endl;
    cout << "Predecessor of 40: " << inorderPredecessor(root, 40)->val << endl;
    cout << "Successor of 40: " << inorderSuccessor(root, 40)->val << endl;

    return 0;
}