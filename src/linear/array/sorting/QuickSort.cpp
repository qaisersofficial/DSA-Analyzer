#include "QuickSort.h"

void QuickSort::sortAscending(int* arr, int size) {
    if (size <= 1) return;
    quickSortAsc(arr, 0, size - 1);
}

void QuickSort::sortDescending(int* arr, int size) {
    if (size <= 1) return;
    quickSortDesc(arr, 0, size - 1);
}

void QuickSort::quickSortAsc(int* arr, int low, int high) {
    if (low < high) {
        int pi = partitionAsc(arr, low, high);
        quickSortAsc(arr, low, pi - 1);
        quickSortAsc(arr, pi + 1, high);
    }
}

int QuickSort::partitionAsc(int* arr, int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j <= high - 1; j++) {
        if (arr[j] < pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return (i + 1);
}

void QuickSort::quickSortDesc(int* arr, int low, int high) {
    if (low < high) {
        int pi = partitionDesc(arr, low, high);
        quickSortDesc(arr, low, pi - 1);
        quickSortDesc(arr, pi + 1, high);
    }
}

int QuickSort::partitionDesc(int* arr, int low, int high) {
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j <= high - 1; j++) {
        if (arr[j] > pivot) {
            i++;
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    int temp = arr[i + 1];
    arr[i + 1] = arr[high];
    arr[high] = temp;
    return (i + 1);
}
