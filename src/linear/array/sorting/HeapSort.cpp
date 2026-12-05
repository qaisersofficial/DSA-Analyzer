#include "HeapSort.h"

void HeapSort::sortAscending(int* arr, int size) {
    if (size <= 1) return;

    // Build Max Heap
    for (int i = size / 2 - 1; i >= 0; i--)
        heapifyMax(arr, size, i);

    // Extract elements from heap
    for (int i = size - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapifyMax(arr, i, 0);
    }
}

void HeapSort::sortDescending(int* arr, int size) {
    if (size <= 1) return;

    // Build Min Heap
    for (int i = size / 2 - 1; i >= 0; i--)
        heapifyMin(arr, size, i);

    // Extract elements from heap
    for (int i = size - 1; i > 0; i--) {
        int temp = arr[0];
        arr[0] = arr[i];
        arr[i] = temp;
        heapifyMin(arr, i, 0);
    }
}

void HeapSort::heapifyMax(int* arr, int size, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && arr[left] > arr[largest])
        largest = left;

    if (right < size && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        int temp = arr[i];
        arr[i] = arr[largest];
        arr[largest] = temp;
        heapifyMax(arr, size, largest);
    }
}

void HeapSort::heapifyMin(int* arr, int size, int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && arr[left] < arr[smallest])
        smallest = left;

    if (right < size && arr[right] < arr[smallest])
        smallest = right;

    if (smallest != i) {
        int temp = arr[i];
        arr[i] = arr[smallest];
        arr[smallest] = temp;
        heapifyMin(arr, size, smallest);
    }
}
