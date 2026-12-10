#include "DoublyLinkedList.h"
#include <iostream>

using namespace std;

DoublyLinkedList::DoublyLinkedList() : head(nullptr), tail(nullptr) {}

DoublyLinkedList::~DoublyLinkedList() {
    DoublyNode* current = head;
    while (current != nullptr) {
        DoublyNode* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

void DoublyLinkedList::insertAtBeginning(int val) {
    DoublyNode* newNode = new DoublyNode(val);
    if (head == nullptr) {
        head = tail = newNode;
    } else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}

void DoublyLinkedList::insertAtEnd(int val) {
    DoublyNode* newNode = new DoublyNode(val);
    if (tail == nullptr) {
        head = tail = newNode;
    } else {
        newNode->prev = tail;
        tail->next = newNode;
        tail = newNode;
    }
}

void DoublyLinkedList::deleteFromBeginning() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    DoublyNode* temp = head;
    if (head == tail) {
        head = tail = nullptr;
    } else {
        head = head->next;
        head->prev = nullptr;
    }
    delete temp;
}

void DoublyLinkedList::deleteFromEnd() {
    if (tail == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    DoublyNode* temp = tail;
    if (head == tail) {
        head = tail = nullptr;
    } else {
        tail = tail->prev;
        tail->next = nullptr;
    }
    delete temp;
}

bool DoublyLinkedList::search(int val) {
    DoublyNode* temp = head;
    while (temp != nullptr) {
        if (temp->data == val) return true;
        temp = temp->next;
    }
    return false;
}

void DoublyLinkedList::displayForward() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    DoublyNode* temp = head;
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}

void DoublyLinkedList::displayBackward() {
    if (tail == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    DoublyNode* temp = tail;
    while (temp != nullptr) {
        cout << temp->data << " <-> ";
        temp = temp->prev;
    }
    cout << "nullptr" << endl;
}

int DoublyLinkedList::countNodes() {
    int count = 0;
    DoublyNode* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}
