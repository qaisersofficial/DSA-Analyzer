#include "BinaryTree.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

BinaryTree::BinaryTree() : root(nullptr) {}

BinaryTree::~BinaryTree() {
    deleteTree(root);
}

void BinaryTree::deleteTree(BinaryNode* node) {
    if (node == nullptr) return;
    deleteTree(node->left);
    deleteTree(node->right);
    delete node;
}

void BinaryTree::insert(int val) {
    BinaryNode* newNode = new BinaryNode(val);
    if (root == nullptr) {
        root = newNode;
        return;
    }

    // Simple level-order insertion using a dynamically-allocated queue based on current node count
    int n = countNodes();
    BinaryNode** queue = new BinaryNode*[n];
    int front = 0, rear = 0;
    queue[rear++] = root;

    while (front < rear) {
        BinaryNode* current = queue[front++];
        if (current->left == nullptr) {
            current->left = newNode;
            break;
        } else {
            queue[rear++] = current->left;
        }
        if (current->right == nullptr) {
            current->right = newNode;
            break;
        } else {
            queue[rear++] = current->right;
        }
    }
    delete[] queue;
}

bool BinaryTree::search(int val) {
    return search(root, val);
}

bool BinaryTree::search(BinaryNode* node, int val) {
    if (node == nullptr) return false;
    if (node->data == val) return true;
    return search(node->left, val) || search(node->right, val);
}

void BinaryTree::displayInorder() {
    inorder(root);
    cout << endl;
}

void BinaryTree::inorder(BinaryNode* node) {
    if (node == nullptr) return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void BinaryTree::displayPreorder() {
    preorder(root);
    cout << endl;
}

void BinaryTree::preorder(BinaryNode* node) {
    if (node == nullptr) return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void BinaryTree::displayPostorder() {
    postorder(root);
    cout << endl;
}

void BinaryTree::postorder(BinaryNode* node) {
    if (node == nullptr) return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

int BinaryTree::countNodes() {
    return countNodes(root);
}

int BinaryTree::countNodes(BinaryNode* node) {
    if (node == nullptr) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

void BinaryTree::generateRandom(int count) {
    if (count <= 0) {
        cout << "Invalid node count. Please enter a positive integer." << endl;
        return;
    }

    // Replace existing tree
    deleteTree(root);
    root = nullptr;

    cout << "Generating " << count << " random nodes..." << endl;
    for (int i = 0; i < count; ++i) {
        insert(rand() % 100);
    }
}

int BinaryTree::getHeight() {
    return getHeight(root);
}

int BinaryTree::getHeight(BinaryNode* node) {
    if (node == nullptr) return 0;
    int leftHeight = getHeight(node->left);
    int rightHeight = getHeight(node->right);
    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
