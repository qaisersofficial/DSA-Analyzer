#include "InsertionSort.h"

void InsertionSort::sortAscending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 1; i < size; ++i) {
        int key = data[i];
        stats.moves++; // for key = data[i]
        int j = i - 1;

        // Move elements of data[0..i-1] that are greater than key
        // to one position ahead of their current position
        while (j >= 0) {
            stats.comparisons++;
            if (data[j] > key) {
                data[j + 1] = data[j];
                stats.moves++;
                j = j - 1;
            } else {
                break;
            }
        }
        data[j + 1] = key;
        stats.moves++;
    }
}

void InsertionSort::sortDescending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 1; i < size; ++i) {
        int key = data[i];
        stats.moves++; // for key = data[i]
        int j = i - 1;

        // Move elements of data[0..i-1] that are smaller than key
        // to one position ahead of their current position
        while (j >= 0) {
            stats.comparisons++;
            if (data[j] < key) {
                data[j + 1] = data[j];
                stats.moves++;
                j = j - 1;
            } else {
                break;
            }
        }
        data[j + 1] = key;
        stats.moves++;
    }
}
