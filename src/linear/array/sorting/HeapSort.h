#ifndef HEAPSORT_H
#define HEAPSORT_H

class HeapSort {
public:
    static void sortAscending(int* arr, int size);
    static void sortDescending(int* arr, int size);

private:
    static void heapifyMax(int* arr, int size, int i);
    static void heapifyMin(int* arr, int size, int i);
};

#endif // HEAPSORT_H
