#ifndef BINARYSEARCH_H
#define BINARYSEARCH_H

class BinarySearch {
public:
    static int iterativeSearch(int* arr, int size, int target, bool ascending);
    static int recursiveSearch(int* arr, int low, int high, int target, bool ascending);
};

#endif // BINARYSEARCH_H
