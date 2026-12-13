#include "AVLTree.h"
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

AVLTree::AVLTree() : root(nullptr), rotationCount(0) {}

AVLTree::~AVLTree() {
    deleteTree(root);
}

void AVLTree::deleteTree(AVLNode* node) {
    if (node == nullptr) return;
    deleteTree(node->left);
    deleteTree(node->right);
    delete node;
}

int AVLTree::getHeight(AVLNode* node) {
    return node ? node->height : 0;
}

int AVLTree::getBalance(AVLNode* node) {
    return node ? getHeight(node->left) - getHeight(node->right) : 0;
}

AVLNode* AVLTree::rotateRight(AVLNode* y) {
    rotationCount++;
    AVLNode* x = y->left;
    AVLNode* T2 = x->right;
    x->right = y;
    y->left = T2;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    return x;
}

AVLNode* AVLTree::rotateLeft(AVLNode* x) {
    rotationCount++;
    AVLNode* y = x->right;
    AVLNode* T2 = y->left;
    y->left = x;
    x->right = T2;
    x->height = max(getHeight(x->left), getHeight(x->right)) + 1;
    y->height = max(getHeight(y->left), getHeight(y->right)) + 1;
    return y;
}

bool AVLTree::insert(int val) {
    bool inserted = false;
    root = insert(root, val, inserted);
    return inserted;
}

AVLNode* AVLTree::insert(AVLNode* node, int val, bool& inserted) {
    if (!node) {
        inserted = true;
        return new AVLNode(val);
    }

    if (val < node->data) node->left = insert(node->left, val, inserted);
    else if (val > node->data) node->right = insert(node->right, val, inserted);
    else return node; // Duplicate

    node->height = 1 + max(getHeight(node->left), getHeight(node->right));

    int balance = getBalance(node);

    // Left Left
    if (balance > 1 && val < node->left->data) return rotateRight(node);
    // Right Right
    if (balance < -1 && val > node->right->data) return rotateLeft(node);
    // Left Right
    if (balance > 1 && val > node->left->data) {
        node->left = rotateLeft(node->left);
        return rotateRight(node);
    }
    // Right Left
    if (balance < -1 && val < node->right->data) {
        node->right = rotateRight(node->right);
        return rotateLeft(node);
    }
    return node;
}

bool AVLTree::search(int val) {
    return search(root, val);
}

bool AVLTree::search(AVLNode* node, int val) {
    if (node == nullptr) return false;
    if (node->data == val) return true;
    if (val < node->data) return search(node->left, val);
    return search(node->right, val);
}

void AVLTree::deleteNode(int val) {
    root = deleteNode(root, val);
}

AVLNode* AVLTree::deleteNode(AVLNode* node, int val) {
    if (!node) return node;

    if (val < node->data) node->left = deleteNode(node->left, val);
    else if (val > node->data) node->right = deleteNode(node->right, val);
    else {
        if (!node->left || !node->right) {
            AVLNode* temp = node->left ? node->left : node->right;
            delete node;
            return temp;
        }
        AVLNode* temp = findMin(node->right);
        node->data = temp->data;
        node->right = deleteNode(node->right, temp->data);
    }

    node->height = 1 + max(getHeight(node->left), getHeight(node->right));
    int balance = getBalance(node);

    if (balance > 1 && getBalance(node->left) >= 0) return rotateRight(node);
    if (balance > 1 && getBalance(node->left) < 0) {
        node->left = rotateLeft(node->left);
        return rotateRight(node);
    }
    if (balance < -1 && getBalance(node->right) <= 0) return rotateLeft(node);
    if (balance < -1 && getBalance(node->right) > 0) {
        node->right = rotateRight(node->right);
        return rotateLeft(node);
    }
    return node;
}

AVLNode* AVLTree::findMin(AVLNode* node) {
    while (node->left) node = node->left;
    return node;
}

void AVLTree::displayInorder() { inorder(root); cout << endl; }
void AVLTree::inorder(AVLNode* node) {
    if (!node) return;
    inorder(node->left);
    cout << node->data << " ";
    inorder(node->right);
}

void AVLTree::displayPreorder() { preorder(root); cout << endl; }
void AVLTree::preorder(AVLNode* node) {
    if (!node) return;
    cout << node->data << " ";
    preorder(node->left);
    preorder(node->right);
}

void AVLTree::displayPostorder() { postorder(root); cout << endl; }
void AVLTree::postorder(AVLNode* node) {
    if (!node) return;
    postorder(node->left);
    postorder(node->right);
    cout << node->data << " ";
}

int AVLTree::countNodes() { return countNodes(root); }
int AVLTree::countNodes(AVLNode* node) {
    if (!node) return 0;
    return 1 + countNodes(node->left) + countNodes(node->right);
}

void AVLTree::displayTreeDetails() {
    if (!root) {
        cout << "AVL Tree is empty." << endl;
        return;
    }
    cout << "\nNode | Left Child | Right Child | Height | BF" << endl;
    cout << "-----------------------------------------------" << endl;
    inorderDetails(root);
}

void AVLTree::inorderDetails(AVLNode* node) {
    if (!node) return;
    inorderDetails(node->left);

    cout << node->data << " | "
         << (node->left ? to_string(node->left->data) : "NULL") << " | "
         << (node->right ? to_string(node->right->data) : "NULL") << " | "
         << node->height << " | "
         << getBalance(node) << endl;

    inorderDetails(node->right);
}

void AVLTree::generateRandom(int count) {
    if (count <= 0) {
        cout << "Invalid count." << endl;
        return;
    }
    deleteTree(root);
    root = nullptr;
    rotationCount = 0;
    int inserted = 0;
    for (int i = 0; i < count; ++i) {
        if (insert(rand() % 100)) inserted++;
    }
    cout << "Generated " << inserted << " unique nodes." << endl;
}

bool AVLTree::search(int val, int& comparisons) {
    comparisons = 0;
    return search(root, val, comparisons);
}

bool AVLTree::search(AVLNode* node, int val, int& comparisons) {
    if (node == nullptr) return false;
    comparisons++;
    if (node->data == val) return true;
    if (val < node->data) return search(node->left, val, comparisons);
    return search(node->right, val, comparisons);
}

int AVLTree::getHeight() {
    return getHeight(root);
}

int AVLTree::getRotationCount() {
    return rotationCount;
}
