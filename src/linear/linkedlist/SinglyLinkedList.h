#ifndef SINGLYLINKEDLIST_H
#define SINGLYLINKEDLIST_H

struct SinglyNode {
    int data;
    SinglyNode* next;
    SinglyNode(int val) : data(val), next(nullptr) {}
};

class SinglyLinkedList {
private:
    SinglyNode* head;

public:
    SinglyLinkedList();
    ~SinglyLinkedList();
    void insertAtBeginning(int val);
    void insertAtEnd(int val);
    void insertAtPosition(int val, int pos);
    void deleteFromBeginning();
    void deleteFromEnd();
    void deleteFromPosition(int pos);
    bool search(int val);
    bool search(int val, int& nodeVisits);
    void generateRandom(int count);
    void display();
    int countNodes();
};

#endif
