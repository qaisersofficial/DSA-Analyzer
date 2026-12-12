#ifndef SHELLSORT_H
#define SHELLSORT_H

#include "../../../core/PerfStats.h"

class ShellSort {
public:
    static void sortAscending(int* arr, int size, PerfStats& stats);
    static void sortDescending(int* arr, int size, PerfStats& stats);
};

#endif // SHELLSORT_H
