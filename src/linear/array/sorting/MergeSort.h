#ifndef MERGESORT_H
#define MERGESORT_H

#include "../../../core/PerfStats.h"

class MergeSort {
public:
    static void sortAscending(int data[], int size, PerfStats& stats);
    static void sortDescending(int data[], int size, PerfStats& stats);

private:
    static void mergeAscending(int data[], int left, int mid, int right, PerfStats& stats);
    static void mergeDescending(int data[], int left, int mid, int right, PerfStats& stats);
    static void mergeSortAscending(int data[], int left, int right, PerfStats& stats);
    static void mergeSortDescending(int data[], int left, int right, PerfStats& stats);
};

#endif // MERGESORT_H
