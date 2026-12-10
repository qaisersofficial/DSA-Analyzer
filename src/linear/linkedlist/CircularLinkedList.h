#ifndef CIRCULARLINKEDLIST_H
#define CIRCULARLINKEDLIST_H

struct CircularNode {
    int data;
    CircularNode* next;
    CircularNode(int val) : data(val), next(nullptr) {}
};

class CircularLinkedList {
private:
    CircularNode* head;
    CircularNode* tail;

public:
    CircularLinkedList();
    ~CircularLinkedList();
    void insertAtBeginning(int val);
    void insertAtEnd(int val);
    void deleteFromBeginning();
    void deleteFromEnd();
    bool search(int val);
    void display();
    int countNodes();
};

#endif
