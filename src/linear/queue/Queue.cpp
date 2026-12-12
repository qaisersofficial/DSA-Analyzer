#include "Queue.h"
#include <iostream>

using namespace std;

Queue::Queue(int capacity) : front(0), rear(-1), countElements(0) {
    if (capacity <= 0) capacity = 10;
    this->capacity = capacity;
    data = new int[capacity];
}

Queue::~Queue() {
    delete[] data;
}

bool Queue::enqueue(int val) {
    if (isFull()) {
        cout << "Queue overflow! Cannot enqueue " << val << "." << endl;
        return false;
    }
    rear = (rear + 1) % capacity;
    data[rear] = val;
    countElements++;
    return true;
}

bool Queue::dequeue(int& val) {
    if (isEmpty()) {
        cout << "Queue underflow! Queue is empty." << endl;
        return false;
    }
    val = data[front];
    front = (front + 1) % capacity;
    countElements--;
    return true;
}

bool Queue::peekFront(int& val) {
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return false;
    }
    val = data[front];
    return true;
}

void Queue::display() {
    if (isEmpty()) {
        cout << "Queue is empty." << endl;
        return;
    }
    cout << "Queue (front to rear): [ ";
    for (int i = 0; i < countElements; ++i) {
        cout << data[(front + i) % capacity];
        if (i < countElements - 1) cout << ", ";
    }
    cout << " ]" << endl;
}

int Queue::count() {
    return countElements;
}

bool Queue::isEmpty() {
    return countElements == 0;
}

bool Queue::isFull() {
    return countElements == capacity;
}
