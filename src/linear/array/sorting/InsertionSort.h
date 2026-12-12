#ifndef INSERTIONSORT_H
#define INSERTIONSORT_H

#include "../../../core/PerfStats.h"

class InsertionSort {
public:
    static void sortAscending(int data[], int size, PerfStats& stats);
    static void sortDescending(int data[], int size, PerfStats& stats);
};

#endif // INSERTIONSORT_H
