#include "HeapSort.h"

void HeapSort::sortAscending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;

    // Build Max Heap
    for (int i = size / 2 - 1; i >= 0; i--)
        heapifyMax(arr, size, i, stats);

    // Extract elements from heap
    for (int i = size - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        stats.swaps++;
        stats.moves += 3;
        heapifyMax(arr, i, 0, stats);
    }
}

void HeapSort::sortDescending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;

    // Build Min Heap
    for (int i = size / 2 - 1; i >= 0; i--)
        heapifyMin(arr, size, i, stats);

    // Extract elements from heap
    for (int i = size - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        stats.swaps++;
        stats.moves += 3;
        heapifyMin(arr, i, 0, stats);
    }
}

void HeapSort::heapifyMax(int* arr, int size, int i, PerfStats& stats) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size) {
        stats.comparisons++;
        if (arr[left] > arr[largest])
            largest = left;
    }

    if (right < size) {
        stats.comparisons++;
        if (arr[right] > arr[largest])
            largest = right;
    }

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        stats.swaps++;
        stats.moves += 3;
        heapifyMax(arr, size, largest, stats);
    }
}

void HeapSort::heapifyMin(int* arr, int size, int i, PerfStats& stats) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size) {
        stats.comparisons++;
        if (arr[left] < arr[smallest])
            smallest = left;
    }

    if (right < size) {
        stats.comparisons++;
        if (arr[right] < arr[smallest])
            smallest = right;
    }

    if (smallest != i) {
        int temp = arr[i];
        arr[i] = arr[smallest];
        arr[smallest] = temp;
        stats.swaps++;
        stats.moves += 3;
        heapifyMin(arr, size, smallest, stats);
    }
}
