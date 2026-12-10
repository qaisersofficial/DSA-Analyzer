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
    void deleteFromBeginning();
    void deleteFromEnd();
    bool search(int val);
    void display();
    int countNodes();
};

#endif
