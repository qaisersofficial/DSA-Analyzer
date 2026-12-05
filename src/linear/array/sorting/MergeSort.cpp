#include "MergeSort.h"

void MergeSort::sortAscending(int data[], int size) {
    if (size > 1) {
        mergeSortAscending(data, 0, size - 1);
    }
}

void MergeSort::sortDescending(int data[], int size) {
    if (size > 1) {
        mergeSortDescending(data, 0, size - 1);
    }
}

void MergeSort::mergeSortAscending(int data[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSortAscending(data, left, mid);
        mergeSortAscending(data, mid + 1, right);

        mergeAscending(data, left, mid, right);
    }
}

void MergeSort::mergeSortDescending(int data[], int left, int right) {
    if (left < right) {
        int mid = left + (right - left) / 2;

        mergeSortDescending(data, left, mid);
        mergeSortDescending(data, mid + 1, right);

        mergeDescending(data, left, mid, right);
    }
}

void MergeSort::mergeAscending(int data[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++)
        L[i] = data[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = data[mid + 1 + j];

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        data[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = R[j];
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}

void MergeSort::mergeDescending(int data[], int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    int* L = new int[n1];
    int* R = new int[n2];

    for (int i = 0; i < n1; i++)
        L[i] = data[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = data[mid + 1 + j];

    int i = 0;
    int j = 0;
    int k = left;

    while (i < n1 && j < n2) {
        if (L[i] >= R[j]) {
            data[k] = L[i];
            i++;
        } else {
            data[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        data[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        data[k] = R[j];
        j++;
        k++;
    }

    delete[] L;
    delete[] R;
}
