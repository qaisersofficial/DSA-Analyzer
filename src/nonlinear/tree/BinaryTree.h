#ifndef BINARYTREE_H
#define BINARYTREE_H

struct BinaryNode {
    int data;
    BinaryNode* left;
    BinaryNode* right;
    BinaryNode(int val) : data(val), left(nullptr), right(nullptr) {}
};

class BinaryTree {
private:
    BinaryNode* root;
    void deleteTree(BinaryNode* node);
    void inorder(BinaryNode* node);
    void preorder(BinaryNode* node);
    void postorder(BinaryNode* node);
    int countNodes(BinaryNode* node);
    int getHeight(BinaryNode* node);
    bool search(BinaryNode* node, int val);

public:
    BinaryTree();
    ~BinaryTree();
    void insert(int val);
    bool search(int val);
    void displayInorder();
    void displayPreorder();
    void displayPostorder();
    int countNodes();
    int getHeight();
    void generateRandom(int count);
};

#endif
