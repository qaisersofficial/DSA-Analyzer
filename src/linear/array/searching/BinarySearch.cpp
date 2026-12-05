#include "BinarySearch.h"

using namespace std;

int BinarySearch::iterativeSearch(int* arr, int size, int target, bool ascending) {
    if (arr == nullptr || size <= 0) return -1;

    int low = 0;
    int high = size - 1;

    while (low <= high) {
        int mid = low + (high - low) / 2;

        if (arr[mid] == target) {
            // To find the first occurrence in case of duplicates
            int firstOccurrence = mid;
            while (firstOccurrence > 0 && arr[firstOccurrence - 1] == target) {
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

int BinarySearch::recursiveSearch(int* arr, int low, int high, int target, bool ascending) {
    if (arr == nullptr || low > high) return -1;

    int mid = low + (high - low) / 2;

    if (arr[mid] == target) {
        // To find the first occurrence in case of duplicates
        int leftResult = recursiveSearch(arr, low, mid - 1, target, ascending);
        if (leftResult != -1) {
            return leftResult;
        }
        return mid;
    }

    if (ascending) {
        if (arr[mid] < target) {
            return recursiveSearch(arr, mid + 1, high, target, ascending);
        } else {
            return recursiveSearch(arr, low, mid - 1, target, ascending);
        }
    } else {
        if (arr[mid] > target) {
            return recursiveSearch(arr, mid + 1, high, target, ascending);
        } else {
            return recursiveSearch(arr, low, mid - 1, target, ascending);
        }
    }
}
