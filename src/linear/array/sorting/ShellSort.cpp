#include "ShellSort.h"

void ShellSort::sortAscending(int* arr, int size) {
    if (size <= 1) return;

    // Start with a large gap, then reduce the gap
    for (int gap = size / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort for this gap size
        for (int i = gap; i < size; i += 1) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] > temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            arr[j] = temp;
        }
    }
}

void ShellSort::sortDescending(int* arr, int size) {
    if (size <= 1) return;

    // Start with a large gap, then reduce the gap
    for (int gap = size / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort for this gap size
        for (int i = gap; i < size; i += 1) {
            int temp = arr[i];
            int j;
            for (j = i; j >= gap && arr[j - gap] < temp; j -= gap) {
                arr[j] = arr[j - gap];
            }
            arr[j] = temp;
        }
    }
}
