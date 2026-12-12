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
    void insertAtPosition(int val, int pos);
    void deleteFromBeginning();
    void deleteFromEnd();
    void deleteFromPosition(int pos);
    bool search(int val);
    bool search(int val, int& nodeVisits);
    void generateRandom(int count);
    void displayForward();
    void displayBackward();
    int countNodes();
};

#endif
