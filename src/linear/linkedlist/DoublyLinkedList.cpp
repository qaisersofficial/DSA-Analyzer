#include "DoublyLinkedList.h"
#include <cstdlib>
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

void DoublyLinkedList::insertAtPosition(int val, int pos) {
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
    DoublyNode* newNode = new DoublyNode(val);
    DoublyNode* temp = head;
    for (int i = 1; i < pos - 1; ++i) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    newNode->prev = temp;
    temp->next->prev = newNode;
    temp->next = newNode;
}

void DoublyLinkedList::deleteFromPosition(int pos) {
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
    DoublyNode* temp = head;
    for (int i = 1; i < pos; ++i) {
        temp = temp->next;
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    delete temp;
}

bool DoublyLinkedList::search(int val, int& nodeVisits) {
    nodeVisits = 0;
    if (head == nullptr) return false;
    DoublyNode* temp = head;
    while (temp != nullptr) {
        nodeVisits++;
        if (temp->data == val) return true;
        temp = temp->next;
    }
    return false;
}

void DoublyLinkedList::generateRandom(int count) {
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
