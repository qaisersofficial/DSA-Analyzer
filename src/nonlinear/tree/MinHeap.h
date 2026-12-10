#ifndef MINHEAP_H
#define MINHEAP_H

class MinHeap {
private:
    int* heap;
    int size;
    int capacity;
    void heapifyUp(int index);
    void heapifyDown(int index);
    void resize();

public:
    MinHeap();
    ~MinHeap();
    void insert(int val);
    void removeMin();
    int getMin();
    void display();
    int countElements();
    void generateRandom(int count);
};

#endif
