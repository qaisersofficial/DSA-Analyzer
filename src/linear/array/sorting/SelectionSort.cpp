#include "SelectionSort.h"

void SelectionSort::sortAscending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < size; ++j) {
            stats.comparisons++;
            if (data[j] < data[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element
        if (minIndex != i) {
            int temp = data[minIndex];
            data[minIndex] = data[i];
            data[i] = temp;
            stats.swaps++;
            stats.moves += 3;
        }
    }
}

void SelectionSort::sortDescending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 0; i < size - 1; ++i) {
        int maxIndex = i;
        for (int j = i + 1; j < size; ++j) {
            stats.comparisons++;
            if (data[j] > data[maxIndex]) {
                maxIndex = j;
            }
        }
        // Swap the found maximum element with the first element
        if (maxIndex != i) {
            int temp = data[maxIndex];
            data[maxIndex] = data[i];
            data[i] = temp;
            stats.swaps++;
            stats.moves += 3;
        }
    }
}
