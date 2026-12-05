#ifndef QUICKSORT_H
#define QUICKSORT_H

class QuickSort {
public:
    static void sortAscending(int* arr, int size);
    static void sortDescending(int* arr, int size);

private:
    static void quickSortAsc(int* arr, int low, int high);
    static int partitionAsc(int* arr, int low, int high);

    static void quickSortDesc(int* arr, int low, int high);
    static int partitionDesc(int* arr, int low, int high);
};

#endif // QUICKSORT_H
