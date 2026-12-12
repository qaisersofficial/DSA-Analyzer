#include "Stack.h"
#include <iostream>

using namespace std;

Stack::Stack(int capacity) : top(-1) {
    if (capacity <= 0) capacity = 10;
    this->capacity = capacity;
    data = new int[capacity];
}

Stack::~Stack() {
    delete[] data;
}

bool Stack::push(int val) {
    if (isFull()) {
        cout << "Stack overflow! Cannot push " << val << "." << endl;
        return false;
    }
    data[++top] = val;
    return true;
}

bool Stack::pop(int& val) {
    if (isEmpty()) {
        cout << "Stack underflow! Stack is empty." << endl;
        return false;
    }
    val = data[top--];
    return true;
}

bool Stack::peek(int& val) {
    if (isEmpty()) {
        cout << "Stack is empty." << endl;
        return false;
    }
    val = data[top];
    return true;
}

void Stack::display() {
    if (isEmpty()) {
        cout << "Stack is empty." << endl;
        return;
    }
    cout << "Stack (bottom to top): [ ";
    for (int i = 0; i <= top; ++i) {
        cout << data[i];
        if (i < top) cout << ", ";
    }
    cout << " ] <- top" << endl;
}

int Stack::count() {
    return top + 1;
}

bool Stack::isEmpty() {
    return top == -1;
}

bool Stack::isFull() {
    return top == capacity - 1;
}
