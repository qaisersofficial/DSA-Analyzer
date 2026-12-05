#ifndef MERGESORT_H
#define MERGESORT_H

class MergeSort {
public:
    static void sortAscending(int data[], int size);
    static void sortDescending(int data[], int size);

private:
    static void mergeAscending(int data[], int left, int mid, int right);
    static void mergeDescending(int data[], int left, int mid, int right);
    static void mergeSortAscending(int data[], int left, int right);
    static void mergeSortDescending(int data[], int left, int right);
};

#endif // MERGESORT_H
