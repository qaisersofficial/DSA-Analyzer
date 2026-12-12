#include "LinearSearch.h"
#include "PerfStats.h"

using namespace std;

int LinearSearch::search(int* arr, int size, int target) {
    if (arr == nullptr || size <= 0) {
        return -1;
    }

    for (int i = 0; i < size; ++i) {
        if (arr[i] == target) {
            return i;
        }
    }
    return -1;
}