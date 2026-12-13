#include "QuickSort.h"

void QuickSort::sortAscending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;
    quickSortAsc(arr, 0, size - 1, stats);
}

void QuickSort::sortDescending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;
    quickSortDesc(arr, 0, size - 1, stats);
}

void QuickSort::quickSortAsc(int* arr, int low, int high, PerfStats& stats) {
    // Recurse into the smaller side and loop on the larger one. This keeps
    // the call stack O(log n), so sorted input cannot overflow it.
    while (low < high) {
        int pi = partitionAsc(arr, low, high, stats);
        if (pi - low < high - pi) {
            quickSortAsc(arr, low, pi - 1, stats);
            low = pi + 1;
        } else {
            quickSortAsc(arr, pi + 1, high, stats);
            high = pi - 1;
        }
    }
}

int QuickSort::partitionAsc(int* arr, int low, int high, PerfStats& stats) {
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j <= high - 1; j++) {
        stats.comparisons++;
        if (arr[j] < pivot) {
            i++;
            if (i != j) { // Do not count a self-swap as an exchange.
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                stats.swaps++;
                stats.moves += 3;
            }
        }
    }
    if (i + 1 != high) { // Pivot is already in place: no swap.
        int temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;
        stats.swaps++;
        stats.moves += 3;
    }
    return (i + 1);
}

void QuickSort::quickSortDesc(int* arr, int low, int high, PerfStats& stats) {
    // Recurse into the smaller side and loop on the larger one. This keeps
    // the call stack O(log n), so sorted input cannot overflow it.
    while (low < high) {
        int pi = partitionDesc(arr, low, high, stats);
        if (pi - low < high - pi) {
            quickSortDesc(arr, low, pi - 1, stats);
            low = pi + 1;
        } else {
            quickSortDesc(arr, pi + 1, high, stats);
            high = pi - 1;
        }
    }
}

int QuickSort::partitionDesc(int* arr, int low, int high, PerfStats& stats) {
    int pivot = arr[high];
    int i = (low - 1);
    for (int j = low; j <= high - 1; j++) {
        stats.comparisons++;
        if (arr[j] > pivot) {
            i++;
            if (i != j) { // Do not count a self-swap as an exchange.
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                stats.swaps++;
                stats.moves += 3;
            }
        }
    }
    if (i + 1 != high) { // Pivot is already in place: no swap.
        int temp = arr[i + 1];
        arr[i + 1] = arr[high];
        arr[high] = temp;
        stats.swaps++;
        stats.moves += 3;
    }
    return (i + 1);
}
