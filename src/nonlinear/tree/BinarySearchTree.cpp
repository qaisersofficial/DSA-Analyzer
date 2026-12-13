#include "BinarySearchTree.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

BinarySearchTree::BinarySearchTree() : root(nullptr) {}

BinarySearchTree::~BinarySearchTree() {
    deleteTree(root);
}

void BinarySearchTree::deleteTree(BSTNode* node) {
    if (node == nullptr) return;
    deleteTree(node->left);
    deleteTree(node->right);
    delete node;
}

bool BinarySearchTree::insert(int val) {
    bool inserted = false;
    root = insert(root, val, inserted);
    return inserted;
}

BSTNode* BinarySearchTree::insert(BSTNode* node, int val, bool& inserted) {
    if (node == nullptr) {
        inserted = true;
        return new BSTNode(val);
    }
    if (val < node->data) node->left = insert(node->left, val, inserted);
    else if (val > node->data) node->right = insert(node->right, val, inserted);
    return node;
}

bool BinarySearchTree::search(int val) {
    return search(root, val);
}

bool BinarySearchTree::search(BSTNode* node, int val) {
    if (node == nullptr) return false;
    if (node->data == val) return true;
    if (val < node->data) return search(node->left, val);
    return search(node->right, val);
}

void BinarySearchTree::deleteNode(int val) {
    root = deleteNode(root, val);
}

BSTNode* BinarySearchTree::deleteNode(BSTNode* node, int val) {
    if (node == nullptr) return nullptr;
    if (val < node->data) node->left = deleteNode(node->left, val);
    else if (val > node->data) node->right = deleteNode(node->right, val);
    else {
        if (node->left == nullptr) {
            BSTNode* temp = node->right;
            delete node;
            return temp;
        } else if (node->right == nullptr) {
            BSTNode* temp = node->left;
            delete node;
            return temp;
        }
        BSTNode* temp = findMin(node->right);
        node->data = temp->data;
        node->right = deleteNode(node->right, temp->data);
    }
    return node;
}

BSTNode* BinarySearchTree::findMin(BSTNode* node) {
    while (node->left != nullptr) node = node->left;
    return node;
}

void BinarySearchTree::displayInorder() {
    inorder(root);
    cout << endl;
}

void BinarySearchTree::inorder(BSTNode* node) {
    if (node == nullptr) return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void BinarySearchTree::displayPreorder() {
    preorder(root);
    cout << endl;
}

void BinarySearchTree::preorder(BSTNode* node) {
    if (node == nullptr) return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void BinarySearchTree::displayPostorder() {
    postorder(root);
    cout << endl;
}

void BinarySearchTree::postorder(BSTNode* node) {
    if (node == nullptr) return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

int BinarySearchTree::countNodes() {
    return countNodes(root);
}

int BinarySearchTree::countNodes(BSTNode* node) {
    if (node == nullptr) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

void BinarySearchTree::generateRandom(int count) {
    if (count <= 0) {
        cout << "Invalid count." << endl;
        return;
    }
    deleteTree(root);
    root = nullptr;
    int inserted = 0;
    for (int i = 0; i < count; ++i) {
        if (insert(rand() % 100)) inserted++;
    }
    cout << "Generated " << inserted << " unique nodes." << endl;
}

bool BinarySearchTree::search(int val, int& comparisons) {
    comparisons = 0;
    return search(root, val, comparisons);
}

bool BinarySearchTree::search(BSTNode* node, int val, int& comparisons) {
    if (node == nullptr) return false;
    comparisons++;
    if (node->data == val) return true;
    if (val < node->data) return search(node->left, val, comparisons);
    return search(node->right, val, comparisons);
}

int BinarySearchTree::getHeight() {
    return getHeight(root);
}

int BinarySearchTree::getHeight(BSTNode* node) {
    if (node == nullptr) return 0;
    int leftHeight = getHeight(node->left);
    int rightHeight = getHeight(node->right);
    return (leftHeight > rightHeight ? leftHeight : rightHeight) + 1;
}
