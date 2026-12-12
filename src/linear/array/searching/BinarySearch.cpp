#include "BinarySearch.h"

// Both searches return the FIRST occurrence when duplicates exist.
// Instead of scanning left after a match (which would be O(n) with
// many duplicates), they remember the match and keep searching the
// left half, so the search stays O(log n).
//
// The caller resets stats before the first call. The recursive
// version must not reset inside, because it calls itself.

int BinarySearch::iterativeSearch(int* arr, int size, int target,
                                  bool ascending, PerfStats& stats) {
    stats.reset();
    if (arr == nullptr || size <= 0) return -1;

    int low = 0;
    int high = size - 1;
    int result = -1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        stats.comparisons++;

        if (arr[mid] == target) {
            result = mid;
            high = mid - 1; // Keep looking for an earlier occurrence.
        } else if (ascending ? (arr[mid] < target) : (arr[mid] > target)) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return result;
}

int BinarySearch::recursiveSearch(int* arr, int low, int high, int target,
                                  bool ascending, PerfStats& stats) {
    if (arr == nullptr || low > high) return -1;

    int mid = low + (high - low) / 2;
    stats.comparisons++;

    if (arr[mid] == target) {
        int leftResult = recursiveSearch(arr, low, mid - 1, target,
                                         ascending, stats);
        return (leftResult != -1) ? leftResult : mid;
    }
    if (ascending ? (arr[mid] < target) : (arr[mid] > target)) {
        return recursiveSearch(arr, mid + 1, high, target, ascending, stats);
    }
    return recursiveSearch(arr, low, mid - 1, target, ascending, stats);
}
