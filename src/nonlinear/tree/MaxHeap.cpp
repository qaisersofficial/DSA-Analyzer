#include "MaxHeap.h"
#include <iostream>
#include <algorithm>
#include <cstdlib>
#include <ctime>

using namespace std;

MaxHeap::MaxHeap() : size(0), capacity(10) {
    heap = new int[capacity];
}

MaxHeap::~MaxHeap() {
    delete[] heap;
}

void MaxHeap::resize() {
    capacity *= 2;
    int* newHeap = new int[capacity];
    for (int i = 0; i < size; ++i) {
        newHeap[i] = heap[i];
    }
    delete[] heap;
    heap = newHeap;
}

void MaxHeap::insert(int val) {
    if (size == capacity) resize();
    heap[size] = val;
    heapifyUp(size);
    size++;
}

void MaxHeap::heapifyUp(int index) {
    while (index > 0 && heap[(index - 1) / 2] < heap[index]) {
        swap(heap[(index - 1) / 2], heap[index]);
        index = (index - 1) / 2;
    }
}

void MaxHeap::removeMax() {
    if (size == 0) return;
    heap[0] = heap[size - 1];
    size--;
    if (size > 0) heapifyDown(0);
}

void MaxHeap::heapifyDown(int index) {
    int largest = index;
    int left = 2 * index + 1;
    int right = 2 * index + 2;

    if (left < size && heap[left] > heap[largest]) largest = left;
    if (right < size && heap[right] > heap[largest]) largest = right;

    if (largest != index) {
        swap(heap[index], heap[largest]);
        heapifyDown(largest);
    }
}

int MaxHeap::getMax() {
    if (size == 0) return -1;
    return heap[0];
}

void MaxHeap::display() {
    if (size == 0) {
        cout << "Heap is empty." << endl;
        return;
    }
    for (int i = 0; i < size; ++i) cout << heap[i] << " ";
    cout << endl;
}

int MaxHeap::countElements() {
    return size;
}

void MaxHeap::generateRandom(int count) {
    if (count <= 0) return;
    size = 0; // Replace existing
    srand(time(0));
    for (int i = 0; i < count; ++i) {
        insert(rand() % 100);
    }
}
