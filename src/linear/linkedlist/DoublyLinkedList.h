#ifndef DOUBLYLINKEDLIST_H
#define DOUBLYLINKEDLIST_H

struct DoublyNode {
    int data;
    DoublyNode* next;
    DoublyNode* prev;
    DoublyNode(int val) : data(val), next(nullptr), prev(nullptr) {}
};

class DoublyLinkedList {
private:
    DoublyNode* head;
    DoublyNode* tail;

public:
    DoublyLinkedList();
    ~DoublyLinkedList();
    void insertAtBeginning(int val);
    void insertAtEnd(int val);
    void deleteFromBeginning();
    void deleteFromEnd();
    bool search(int val);
    void displayForward();
    void displayBackward();
    int countNodes();
};

#endif
