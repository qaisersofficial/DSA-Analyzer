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
