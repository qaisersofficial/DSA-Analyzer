#include "SinglyLinkedList.h"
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
    while (temp->next->next != nullptr) temp = temp->next;
    delete temp->next;
    temp->next = nullptr;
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
