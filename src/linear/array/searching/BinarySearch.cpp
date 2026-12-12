#include "BinarySearch.h"

int BinarySearch::iterativeSearch(int* arr, int size, int target, bool ascending, PerfStats& stats) {
    stats.reset();
    if (arr == nullptr || size <= 0) return -1;

    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        stats.comparisons++;

        if (arr[mid] == target) {
            // To find the first occurrence in case of duplicates
            int firstOccurrence = mid;
            while (firstOccurrence > 0 && arr[firstOccurrence - 1] == target) {
                stats.comparisons++;
                firstOccurrence--;
            }
            return firstOccurrence;
        }

        if (ascending) {
            if (arr[mid] < target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        } else {
            if (arr[mid] > target) {
                low = mid + 1;
            } else {
                high = mid - 1;
            }
        }
    }
    return -1;
}

int BinarySearch::recursiveSearch(int* arr, int low, int high, int target, bool ascending, PerfStats& stats) {
    if (low == 0 && high == 0) stats.reset(); // Initial call check (simplified)
    if (arr == nullptr || low > high) return -1;

    int mid = low + (high - low) / 2;
    stats.comparisons++;

    if (arr[mid] == target) {
        // To find the first occurrence in case of duplicates
        int leftResult = recursiveSearch(arr, low, mid - 1, target, ascending, stats);
        if (leftResult != -1) {
            return leftResult;
        }
        return mid;
    }

    if (ascending) {
        if (arr[mid] < target) {
            return recursiveSearch(arr, mid + 1, high, target, ascending, stats);
        } else {
            return recursiveSearch(arr, low, mid - 1, target, ascending, stats);
        }
    } else {
        if (arr[mid] > target) {
            return recursiveSearch(arr, mid + 1, high, target, ascending, stats);
        } else {
            return recursiveSearch(arr, low, mid - 1, target, ascending, stats);
        }
    }
}
