#include "BubbleSort.h"

void BubbleSort::sortAscending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            stats.comparisons++;
            if (data[j] > data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                stats.swaps++;
                stats.moves += 3;
            }
        }
    }
}

void BubbleSort::sortDescending(int data[], int size, PerfStats& stats) {
    stats.reset();
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            stats.comparisons++;
            if (data[j] < data[j + 1]) {
                int temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
                stats.swaps++;
                stats.moves += 3;
            }
        }
    }
}
