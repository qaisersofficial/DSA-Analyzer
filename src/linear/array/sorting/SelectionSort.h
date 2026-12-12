#ifndef SELECTIONSORT_H
#define SELECTIONSORT_H

#include "../../../core/PerfStats.h"

class SelectionSort {
public:
    static void sortAscending(int data[], int size, PerfStats& stats);
    static void sortDescending(int data[], int size, PerfStats& stats);
};

#endif // SELECTIONSORT_H
