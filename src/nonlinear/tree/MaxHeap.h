#ifndef MAXHEAP_H
#define MAXHEAP_H

class MaxHeap {
private:
    int* heap;
    int size;
    int capacity;

    void heapifyUp(int index);
    void heapifyDown(int index);
    void resize();

public:
    MaxHeap();
    ~MaxHeap();
    void insert(int val);
    void removeMax();
    int getMax();
    void display();
    int countElements();
    void generateRandom(int count);
};

#endif