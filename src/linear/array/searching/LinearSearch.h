#ifndef LINEARSEARCH_H
#define LINEARSEARCH_H

#include "../../../core/PerfStats.h"

class LinearSearch {
public:
    static int search(int* arr, int size, int target, PerfStats& stats);
};

#endif // LINEARSEARCH_H