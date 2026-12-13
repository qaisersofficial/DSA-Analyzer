#ifndef HEAPSORT_H
#define HEAPSORT_H

#include "../../../core/PerfStats.h"

class HeapSort {
public:
    static void sortAscending(int* arr, int size, PerfStats& stats);
    static void sortDescending(int* arr, int size, PerfStats& stats);

private:
    static void heapifyMax(int* arr, int size, int i, PerfStats& stats);
    static void heapifyMin(int* arr, int size, int i, PerfStats& stats);
};

#endif // HEAPSORT_H
