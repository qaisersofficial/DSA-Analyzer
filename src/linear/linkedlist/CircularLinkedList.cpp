#include "CircularLinkedList.h"
#include <iostream>

using namespace std;

CircularLinkedList::CircularLinkedList() : head(nullptr), tail(nullptr) {}

CircularLinkedList::~CircularLinkedList() {
    if (head == nullptr) return;
    CircularNode* current = head;
    CircularNode* nextNode;
    do {
        nextNode = current->next;
        delete current;
        current = nextNode;
    } while (current != head);
}

void CircularLinkedList::insertAtBeginning(int val) {
    CircularNode* newNode = new CircularNode(val);
    if (head == nullptr) {
        head = tail = newNode;
        newNode->next = head;
    } else {
        newNode->next = head;
        head = newNode;
        tail->next = head;
    }
}

void CircularLinkedList::insertAtEnd(int val) {
    CircularNode* newNode = new CircularNode(val);
    if (head == nullptr) {
        head = tail = newNode;
        newNode->next = head;
    } else {
        tail->next = newNode;
        tail = newNode;
        tail->next = head;
    }
}

void CircularLinkedList::deleteFromBeginning() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    CircularNode* temp = head;
    if (head == tail) {
        head = tail = nullptr;
    } else {
        head = head->next;
        tail->next = head;
    }
    delete temp;
}

void CircularLinkedList::deleteFromEnd() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    CircularNode* temp = head;
    if (head == tail) {
        head = tail = nullptr;
        delete temp;
    } else {
        while (temp->next != tail) {
            temp = temp->next;
        }
        CircularNode* toDelete = tail;
        tail = temp;
        tail->next = head;
        delete toDelete;
    }
}

bool CircularLinkedList::search(int val) {
    if (head == nullptr) return false;
    CircularNode* temp = head;
    do {
        if (temp->data == val) return true;
        temp = temp->next;
    } while (temp != head);
    return false;
}

void CircularLinkedList::display() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    CircularNode* temp = head;
    do {
        cout << temp->data << " -> ";
        temp = temp->next;
    } while (temp != head);
    cout << "(head)" << endl;
}

int CircularLinkedList::countNodes() {
    if (head == nullptr) return 0;
    int count = 0;
    CircularNode* temp = head;
    do {
        count++;
        temp = temp->next;
    } while (temp != head);
    return count;
}
