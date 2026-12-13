#ifndef STACK_H
#define STACK_H

// Stack using a manually allocated array (no STL containers).
class Stack {
private:
    int* data;
    int top;
    int capacity;

public:
    Stack(int capacity);
    ~Stack();
    bool push(int val);   // Returns false on overflow.
    bool pop(int& val);   // Returns false on underflow.
    bool peek(int& val);  // Returns false if empty.
    void display();
    int count();
    bool isEmpty();
    bool isFull();
};

#endif
