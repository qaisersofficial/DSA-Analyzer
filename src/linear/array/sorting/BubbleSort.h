#ifndef BUBBLESORT_H
#define BUBBLESORT_H

#include "../../../core/PerfStats.h"

class BubbleSort {
public:
    static void sortAscending(int data[], int size, PerfStats& stats);
    static void sortDescending(int data[], int size, PerfStats& stats);
};

#endif
