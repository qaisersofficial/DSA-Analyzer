#include "SelectionSort.h"
#include <iostream>

using namespace std;

void SelectionSort::sortAscending(int data[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < size; ++j) {
            if (data[j] < data[minIndex]) {
                minIndex = j;
            }
        }
        // Swap the found minimum element with the first element
        int temp = data[minIndex];
        data[minIndex] = data[i];
        data[i] = temp;
    }
}

void SelectionSort::sortDescending(int data[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int maxIndex = i;
        for (int j = i + 1; j < size; ++j) {
            if (data[j] > data[maxIndex]) {
                maxIndex = j;
            }
        }
        // Swap the found maximum element with the first element
        int temp = data[maxIndex];
        data[maxIndex] = data[i];
        data[i] = temp;
    }
}
