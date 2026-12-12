#ifndef QUEUE_H
#define QUEUE_H

// Queue using a manually allocated circular array (no STL containers).
class Queue {
private:
    int* data;
    int front;
    int rear;
    int countElements;
    int capacity;

public:
    Queue(int capacity);
    ~Queue();
    bool enqueue(int val);  // Returns false on overflow.
    bool dequeue(int& val); // Returns false on underflow.
    bool peekFront(int& val);
    void display();
    int count();
    bool isEmpty();
    bool isFull();
};

#endif
