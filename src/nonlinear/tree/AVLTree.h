#ifndef AVLTREE_H
#define AVLTREE_H

struct AVLNode {
    int data;
    AVLNode* left;
    AVLNode* right;
    int height;
    AVLNode(int val) : data(val), left(nullptr), right(nullptr), height(1) {}
};

class AVLTree {
private:
    AVLNode* root;
    int rotationCount;
    int getHeight(AVLNode* node);
    int getBalance(AVLNode* node);
    AVLNode* newNode(int val);
    AVLNode* rotateRight(AVLNode* y);
    AVLNode* rotateLeft(AVLNode* x);
    AVLNode* insert(AVLNode* node, int val);
    AVLNode* deleteNode(AVLNode* node, int val);
    AVLNode* findMin(AVLNode* node);
    bool search(AVLNode* node, int val);
    bool search(AVLNode* node, int val, int& comparisons);
    void deleteTree(AVLNode* node);
    void inorder(AVLNode* node);
    void preorder(AVLNode* node);
    void postorder(AVLNode* node);
    void inorderDetails(AVLNode* node);
    int countNodes(AVLNode* node);

public:
    AVLTree();
    ~AVLTree();
    bool insert(int val);
    bool search(int val);
    bool search(int val, int& comparisons);
    int getHeight();
    int getRotationCount();
    void deleteNode(int val);
    void displayInorder();
    void displayPreorder();
    void displayPostorder();
    int countNodes();
    void displayTreeDetails();
    void generateRandom(int count);
};

#endif
