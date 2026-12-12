#include "SinglyLinkedList.h"
#include <cstdlib>
#include <iostream>

using namespace std;

SinglyLinkedList::SinglyLinkedList() : head(nullptr) {}

SinglyLinkedList::~SinglyLinkedList() {
    SinglyNode* current = head;
    while (current != nullptr) {
        SinglyNode* nextNode = current->next;
        delete current;
        current = nextNode;
    }
}

void SinglyLinkedList::insertAtBeginning(int val) {
    SinglyNode* newNode = new SinglyNode(val);
    newNode->next = head;
    head = newNode;
}

void SinglyLinkedList::insertAtEnd(int val) {
    SinglyNode* newNode = new SinglyNode(val);
    if (head == nullptr) {
        head = newNode;
        return;
    }
    SinglyNode* temp = head;
    while (temp->next != nullptr) temp = temp->next;
    temp->next = newNode;
}

void SinglyLinkedList::deleteFromBeginning() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    SinglyNode* temp = head;
    head = head->next;
    delete temp;
}

void SinglyLinkedList::deleteFromEnd() {
    if (head == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    if (head->next == nullptr) {
        delete head;
        head = nullptr;
        return;
    }
    SinglyNode* temp = head;
    while (temp->next->next != nullptr) {
        temp = temp->next;
    }
    delete temp->next;
    temp->next = nullptr;
}

void SinglyLinkedList::insertAtPosition(int val, int pos) {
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
    SinglyNode* newNode = new SinglyNode(val);
    SinglyNode* temp = head;
    for (int i = 1; i < pos - 1; ++i) {
        temp = temp->next;
    }
    newNode->next = temp->next;
    temp->next = newNode;
}

void SinglyLinkedList::deleteFromPosition(int pos) {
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
    SinglyNode* temp = head;
    for (int i = 1; i < pos - 1; ++i) {
        temp = temp->next;
    }
    SinglyNode* toDelete = temp->next;
    temp->next = toDelete->next;
    delete toDelete;
}

bool SinglyLinkedList::search(int val) {
    SinglyNode* temp = head;
    while (temp != nullptr) {
        if (temp->data == val) return true;
        temp = temp->next;
    }
    return false;
}

void SinglyLinkedList::display() {
    SinglyNode* temp = head;
    if (temp == nullptr) {
        cout << "List is empty." << endl;
        return;
    }
    while (temp != nullptr) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "nullptr" << endl;
}

int SinglyLinkedList::countNodes() {
    int count = 0;
    SinglyNode* temp = head;
    while (temp != nullptr) {
        count++;
        temp = temp->next;
    }
    return count;
}

bool SinglyLinkedList::search(int val, int& nodeVisits) {
    nodeVisits = 0;
    if (head == nullptr) return false;
    SinglyNode* temp = head;
    while (temp != nullptr) {
        nodeVisits++;
        if (temp->data == val) return true;
        temp = temp->next;
    }
    return false;
}

void SinglyLinkedList::generateRandom(int count) {
    if (count <= 0) {
        cout << "Invalid count." << endl;
        return;
    }
    // Replace the old list with a fresh random list (values 0 to 99).
    while (head != nullptr) {
        deleteFromBeginning();
    }
    for (int i = 0; i < count; ++i) {
        // O(1) insert keeps generation O(n) in a singly list.
        insertAtBeginning(rand() % 100);
    }
}
