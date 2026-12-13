#ifndef BINARYSEARCHTREE_H
#define BINARYSEARCHTREE_H

struct BSTNode {
    int data;
    BSTNode* left;
    BSTNode* right;
    BSTNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BinarySearchTree {
private:
    BSTNode* root;
    BSTNode* insert(BSTNode* node, int val, bool& inserted);
    bool search(BSTNode* node, int val);
    BSTNode* deleteNode(BSTNode* node, int val);
    BSTNode* findMin(BSTNode* node);
    void deleteTree(BSTNode* node);
    void inorder(BSTNode* node);
    void preorder(BSTNode* node);
    void postorder(BSTNode* node);
    int countNodes(BSTNode* node);
    int getHeight(BSTNode* node);
    bool search(BSTNode* node, int val, int& comparisons);

public:
    BinarySearchTree();
    ~BinarySearchTree();
    bool insert(int val);
    bool search(int val);
    bool search(int val, int& comparisons);
    int getHeight();
    void deleteNode(int val);
    void displayInorder();
    void displayPreorder();
    void displayPostorder();
    int countNodes();
    void generateRandom(int count);
};

#endif
