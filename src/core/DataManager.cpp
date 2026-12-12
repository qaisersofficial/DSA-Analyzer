#include "DataManager.h"
#include "../linear/array/sorting/BubbleSort.h"
#include "../linear/array/sorting/SelectionSort.h"
#include "../linear/array/sorting/InsertionSort.h"
#include "../linear/array/sorting/MergeSort.h"
#include "../linear/array/sorting/QuickSort.h"
#include "../linear/array/sorting/HeapSort.h"
#include "../linear/array/sorting/ShellSort.h"
#include "PerfStats.h"
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

DataManager::DataManager() : data(nullptr), size(0) {}

DataManager::~DataManager() {
    delete[] data;
}

void DataManager::copyFrom(const DataManager& other) {
    if (this == &other) {
        return;
    }

    delete[] data;
    size = other.size;

    if (size > 0 && other.data != nullptr) {
        data = new int[size];
        for (int i = 0; i < size; ++i) {
            data[i] = other.data[i];
        }
    } else {
        data = nullptr;
        size = 0;
    }
}

bool DataManager::inputManually() {
    cout << "Enter the size of the array: ";
    int newSize;
    if (!(cin >> newSize) || newSize <= 0) {
        cout << "Invalid size. Please enter a positive integer." << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        return false;
    }

    int* newData = new int[newSize];

    cout << "Enter " << newSize << " integers:" << endl;
    for (int i = 0; i < newSize; ++i) {
        cout << "Element [" << i << "]: ";
        while (!(cin >> newData[i])) {
            cout << "Invalid input. Please enter an integer: ";
            cin.clear();
            cin.ignore(1000, '\n');
        }
    }

    delete[] data;
    data = newData;
    size = newSize;
    return true;
}

bool DataManager::generateRandom() {
    cout << "Enter the size of the array: ";
    int newSize;
    if (!(cin >> newSize) || newSize <= 0) {
        cout << "Invalid size. Please enter a positive integer." << endl;
        cin.clear();
        cin.ignore(1000, '\n');
        return false;
    }

    delete[] data;
    size = newSize;
    data = new int[size];

    cout << "Generating " << size << " random integers..." << endl;
    for (int i = 0; i < size; ++i) {
        data[i] = rand() % 100;
    }
    return true;
}

bool DataManager::generateAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return false;
    }

    cout << "Generating ascending order based on current size (" << size << ")..." << endl;
    for (int i = 0; i < size; ++i) {
        data[i] = i;
    }
    return true;
}

bool DataManager::generateDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return false;
    }

    cout << "Generating descending order based on current size (" << size << ")..." << endl;
    for (int i = 0; i < size; ++i) {
        data[i] = size - i - 1;
    }
    return true;
}

void DataManager::sortAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    BubbleSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Bubble Sort." << endl;
}

void DataManager::sortDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    BubbleSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Bubble Sort." << endl;
}

void DataManager::sortSelectionAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    SelectionSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Selection Sort." << endl;
}

void DataManager::sortSelectionDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    SelectionSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Selection Sort." << endl;
}

void DataManager::sortInsertionAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    InsertionSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Insertion Sort." << endl;
}

void DataManager::sortInsertionDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    InsertionSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Insertion Sort." << endl;
}

void DataManager::sortMergeAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    MergeSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Merge Sort." << endl;
}

void DataManager::sortMergeDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    MergeSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Merge Sort." << endl;
}

void DataManager::sortQuickAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    QuickSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Quick Sort." << endl;
}

void DataManager::sortQuickDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    QuickSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Quick Sort." << endl;
}

void DataManager::sortHeapAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    HeapSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Heap Sort." << endl;
}

void DataManager::sortHeapDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    HeapSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Heap Sort." << endl;
}

void DataManager::sortShellAscending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    ShellSort::sortAscending(data, size, stats);
    cout << "Data sorted in ascending order using Shell Sort." << endl;
}

void DataManager::sortShellDescending() {
    if (size <= 0) {
        cout << "No data available to sort. Please generate data first." << endl;
        return;
    }
    PerfStats stats;
    ShellSort::sortDescending(data, size, stats);
    cout << "Data sorted in descending order using Shell Sort." << endl;
}

void DataManager::display() const {
    if (data == nullptr || size == 0) {
        cout << "Array is empty." << endl;
        return;
    }

    cout << "Array elements: [ ";
    for (int i = 0; i < size; ++i) {
        cout << data[i];
        if (i < size - 1) {
            cout << ", ";
        }
    }
    cout << " ]" << endl;
}

int* DataManager::getData() const {
    return data;
}

int DataManager::getSize() const {
    return size;
}
