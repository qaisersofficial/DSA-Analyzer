#include "ShellSort.h"

void ShellSort::sortAscending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;

    // Start with a large gap, then reduce the gap
    for (int gap = size / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort for this gap size
        for (int i = gap; i < size; i += 1) {
            int temp = arr[i];
            stats.moves++; // for temp = arr[i]
            int j;
            for (j = i; j >= gap; j -= gap) {
                stats.comparisons++;
                if (arr[j - gap] > temp) {
                    arr[j] = arr[j - gap];
                    stats.moves++;
                } else {
                    break;
                }
            }
            arr[j] = temp;
            stats.moves++;
        }
    }
}

void ShellSort::sortDescending(int* arr, int size, PerfStats& stats) {
    stats.reset();
    if (size <= 1) return;

    // Start with a large gap, then reduce the gap
    for (int gap = size / 2; gap > 0; gap /= 2) {
        // Do a gapped insertion sort for this gap size
        for (int i = gap; i < size; i += 1) {
            int temp = arr[i];
            stats.moves++; // for temp = arr[i]
            int j;
            for (j = i; j >= gap; j -= gap) {
                stats.comparisons++;
                if (arr[j - gap] < temp) {
                    arr[j] = arr[j - gap];
                    stats.moves++;
                } else {
                    break;
                }
            }
            arr[j] = temp;
            stats.moves++;
        }
    }
}
