#ifndef QUICKSORT_H
#define QUICKSORT_H

#include "../../../core/PerfStats.h"

class QuickSort {
public:
    static void sortAscending(int* arr, int size, PerfStats& stats);
    static void sortDescending(int* arr, int size, PerfStats& stats);

private:
    static void quickSortAsc(int* arr, int low, int high, PerfStats& stats);
    static int partitionAsc(int* arr, int low, int high, PerfStats& stats);

    static void quickSortDesc(int* arr, int low, int high, PerfStats& stats);
    static int partitionDesc(int* arr, int low, int high, PerfStats& stats);
};

#endif // QUICKSORT_H
