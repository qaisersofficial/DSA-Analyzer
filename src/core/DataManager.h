#ifndef DATAMANAGER_H
#define DATAMANAGER_H

#include "PerfStats.h"

class DataManager {
public:
    DataManager();
    ~DataManager();

    bool inputManually();
    bool generateRandom();
    bool generateAscending();
    bool generateDescending();

    void sortAscending(PerfStats& stats);
    void sortDescending(PerfStats& stats);
    void sortSelectionAscending(PerfStats& stats);
    void sortSelectionDescending(PerfStats& stats);
    void sortInsertionAscending(PerfStats& stats);
    void sortInsertionDescending(PerfStats& stats);
    void sortMergeAscending(PerfStats& stats);
    void sortMergeDescending(PerfStats& stats);
    void sortQuickAscending(PerfStats& stats);
    void sortQuickDescending(PerfStats& stats);
    void sortHeapAscending(PerfStats& stats);
    void sortHeapDescending(PerfStats& stats);
    void sortShellAscending(PerfStats& stats);
    void sortShellDescending(PerfStats& stats);
    void display() const;

    void copyFrom(const DataManager& other);

    int* getData() const;
    int getSize() const;

private:
    int* data;
    int size;
};

#endif // DATAMANAGER_H
