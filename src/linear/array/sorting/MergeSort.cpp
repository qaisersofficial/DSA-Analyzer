#include "MergeSort.h"

void MergeSort::sortAscending(int data[], int size, PerfStats& stats) {
    stats.reset();
    if (size > 1) {
        mergeSortAscending(data, 0, size - 1, stats);
    }
}

void MergeSort::sortDescending(int data[], int size, PerfStats& stats) {
    stats.reset();
    if (size > 1) {
        mergeSortDescending(data, 0, size - 1, stats);
    }
}

void MergeSort::mergeSortAscending(int data[], int left, int right, PerfStats& stats) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSortAscending(data, left, mid, stats);
        mergeSortAscending(data, mid + 1, right, stats);

        mergeAscending(data, left, mid, right, stats);
    }
}

void MergeSort::mergeSortDescending(int data[], int left, int right, PerfStats& stats) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSortDescending(data, left, mid, stats);
        mergeSortDescending(data, mid + 1, right, stats);

        mergeDescending(data, left, mid, right, stats);
    }
}

void MergeSort::mergeAscending(int data[], int left, int mid, int right, PerfStats& stats) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++) {
        L[i] = data[left + i];
        stats.moves++;
    }
    for (int j = 0; j < n2; j++) {
        R[j] = data[mid + 1 + j];
        stats.moves++;
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        stats.comparisons++;
        if (L[i] <= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        stats.moves++;
        k++;
    }

    while (i < n1) {
        data[k] = L[i];
        stats.moves++;
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = R[j];
        stats.moves++;
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}

void MergeSort::mergeDescending(int data[], int left, int mid, int right, PerfStats& stats) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++) {
        L[i] = data[left + i];
        stats.moves++;
    }
    for (int j = 0; j < n2; j++) {
        R[j] = data[mid + 1 + j];
        stats.moves++;
    }

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        stats.comparisons++;
        if (L[i] >= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        stats.moves++;
        k++;
    }

    while (i < n1) {
        data[k] = L[i];
        stats.moves++;
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = R[j];
        stats.moves++;
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}
