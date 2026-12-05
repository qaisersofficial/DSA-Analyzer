#ifndef DATAMANAGER_H
#define DATAMANAGER_H

class DataManager {
public:
    DataManager();
    ~DataManager();

    bool inputManually();
    bool generateRandom();
    bool generateAscending();
    bool generateDescending();

    void sortAscending();
    void sortDescending();
    void sortSelectionAscending();
    void sortSelectionDescending();
    void sortInsertionAscending();
    void sortInsertionDescending();
    void sortMergeAscending();
    void sortMergeDescending();
    void sortQuickAscending();
    void sortQuickDescending();
    void sortHeapAscending();
    void sortHeapDescending();
    void sortShellAscending();
    void sortShellDescending();
    void display() const;

    void copyFrom(const DataManager& other);

    int* getData() const;
    int getSize() const;

private:
    int* data;
    int size;
};

#endif // DATAMANAGER_H
