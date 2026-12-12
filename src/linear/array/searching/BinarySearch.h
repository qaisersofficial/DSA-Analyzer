#ifndef BINARYSEARCH_H
#define BINARYSEARCH_H

#include "../../../core/PerfStats.h"

class BinarySearch {
public:
    static int iterativeSearch(int* arr, int size, int target, bool ascending, PerfStats& stats);
    static int recursiveSearch(int* arr, int low, int high, int target, bool ascending, PerfStats& stats);
};

#endif // BINARYSEARCH_H
