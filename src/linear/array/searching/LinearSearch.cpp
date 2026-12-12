#include "LinearSearch.h"

int LinearSearch::search(int* arr, int size, int target, PerfStats& stats) {
    stats.reset();
    if (arr == nullptr || size <= 0) {
        return -1;
    }

    for (int i = 0; i < size; ++i) {
        stats.comparisons++;
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}
