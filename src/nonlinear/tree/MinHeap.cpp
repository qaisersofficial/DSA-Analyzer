#include "MinHeap.h"
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

MinHeap::MinHeap() : size(0), capacity(10) {
    heap = new int[capacity];
}

MinHeap::~MinHeap() {
    delete[] heap;
}

void MinHeap::resize() {
    capacity *= 2;
    int* newHeap = new int[capacity];
    for (int i = 0; i < size; ++i) {
        newHeap[i] = heap[i];
    }
    delete[] heap;
    heap = newHeap;
}

void MinHeap::insert(int val) {
    if (size == capacity) resize();
    heap[size] = val;
    heapifyUp(size);
    size++;
}

void MinHeap::heapifyUp(int index) {
    while (index > 0 && heap[(index - 1) / 2] > heap[index]) {
        swap(heap[(index - 1) / 2], heap[index]);
        index = (index - 1) / 2;
    }
}

void MinHeap::removeMin() {
    if (size == 0) return;
    heap[0] = heap[size - 1];
    size--;
    if (size > 0) heapifyDown(0);
}

void MinHeap::heapifyDown(int index) {
    int smallest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && heap[left] < heap[smallest]) smallest = left;
    if (right < size && heap[right] < heap[smallest]) smallest = right;

    if (smallest != index) {
        swap(heap[index], heap[smallest]);
        heapifyDown(smallest);
    }
}

int MinHeap::getMin() {
    if (size == 0) return -1;
    return heap[0];
}

void MinHeap::display() {
    if (size == 0) {
        cout << "Heap is empty." << endl;
        return;
    }
    for (int i = 0; i < size; ++i) cout << heap[i] << " ";
    cout << endl;
}

int MinHeap::countElements() {
    return size;
}

void MinHeap::generateRandom(int count) {
    if (count <= 0) return;
    size = 0; // Replace existing
    srand(time(0));
    for (int i = 0; i < count; ++i) {
        insert(rand() % 100);
    }
}
