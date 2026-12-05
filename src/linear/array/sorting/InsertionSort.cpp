#include "InsertionSort.h"
#include <iostream>

using namespace std;

void InsertionSort::sortAscending(int data[], int size) {
    for (int i = 1; i < size; ++i) {
        int key = data[i];
        int j = i - 1;

        // Move elements of data[0..i-1] that are greater than key
        // to one position ahead of their current position
        while (j >= 0 && data[j] > key) {
            data[j + 1] = data[j];
            j = j - 1;
        }
        data[j + 1] = key;
    }
}

void InsertionSort::sortDescending(int data[], int size) {
    for (int i = 1; i < size; ++i) {
        int key = data[i];
        int j = i - 1;

        // Move elements of data[0..i-1] that are smaller than key
        // to one position ahead of their current position
        while (j >= 0 && data[j] < key) {
            data[j + 1] = data[j];
            j = j - 1;
        }
        data[j + 1] = key;
    }
}
