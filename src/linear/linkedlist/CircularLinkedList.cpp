#include "CircularLinkedList.h"
#include <cstdlib>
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
    if (head == tail) {
        // Single node case
        delete head;
        head = tail = nullptr;
        return;
    }
    // Multiple nodes: find the node before tail
    CircularNode* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }
    delete tail;
    tail = temp;
    tail->next = head;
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

void CircularLinkedList::insertAtPosition(int val, int pos) {
    int count = countNodes();
    if (pos < 1 || pos > count + 1) {
        cout << "Invalid position! Valid range: 1 to " << count + 1 << endl;
        return;
    }
    if (pos == 1) {
        insertAtBeginning(val);
        return;
    }
    if (pos == count + 1) {
        insertAtEnd(val);
        return;
    }
    CircularNode* newNode = new CircularNode(val);
    CircularNode* temp = head;
    for (int i = 1; i < pos - 1; ++i) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void CircularLinkedList::deleteFromPosition(int pos) {
    int count = countNodes();
    if (count == 0) {
        cout << "List is empty." << endl;
        return;
    }
    if (pos < 1 || pos > count) {
        cout << "Invalid position! Valid range: 1 to " << count << endl;
        return;
    }
    if (pos == 1) {
        deleteFromBeginning();
        return;
    }
    if (pos == count) {
        deleteFromEnd();
        return;
    }
    CircularNode* temp = head;
    for (int i = 1; i < pos - 1; ++i) {
        temp = temp->next;
    }
    CircularNode* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

bool CircularLinkedList::search(int val, int& nodeVisits) {
    nodeVisits = 0;
    if (head == nullptr) return false;
    CircularNode* temp = head;
    do {
        nodeVisits++;
        if (temp->data == val) return true;
        temp = temp->next;
    } while (temp != head);
    return false;
}

void CircularLinkedList::generateRandom(int count) {
    if (count <= 0) {
        cout << "Invalid count." << endl;
        return;
    }
    // Replace the old list with a fresh random list (values 0 to 99).
    while (head != nullptr) {
        deleteFromBeginning();
    }
    for (int i = 0; i < count; ++i) {
        insertAtEnd(rand() % 100);
    }
}
