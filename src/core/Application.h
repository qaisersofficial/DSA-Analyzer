#ifndef APPLICATION_H
#define APPLICATION_H

#include "DataManager.h"
#include "PerfStats.h"
#include <string>

class Application {
public:
    Application();
    void run();

private:
    DataManager dataManager;         // Active working data.
    DataManager originalDataManager; // Original data, never sorted in place.
    DataManager workingDataManager;  // Fresh copy for analysis/comparison.

    int readChoice(int minChoice, int maxChoice);
    int readInteger(const std::string& prompt);
    int readCount(const std::string& prompt, int maxValue);
    bool prepareDatasetCopy();

    void showDataManagementMenu();
    void showTransformationMenu();
    void showSearchingMenu();
    void showLinkedListMenu();
    void showDoublyLinkedListMenu();
    void showCircularLinkedListMenu();
    void showTreeOperationsMenu();
    void showBinaryTreeMenu();
    void showBinarySearchTreeMenu();
    void showAVLTreeMenu();
    void showMinHeapMenu();
    void showMaxHeapMenu();
    void showGraphOperationsMenu();
    void showGraphMatrixMenu();
    void showGraphListMenu();

    // Added features, integrated into the previous flat menu.
    void showPerformanceAnalyzerMenu();
    void showAlgorithmComparisonMenu();
    void showStackMenu();
    void showQueueMenu();
    void runSortingPerformance();
    void runSearchingPerformance();
    void compareSortingAlgorithms();
    void compareSearchingAlgorithms();
    void compareBSTAndAVL();
    void runSortByChoice(int choice, bool ascending, int* data, int size,
                         PerfStats& stats);
    void printSortingReport(int choice, double executionTime,
                            const PerfStats& stats, int size);
    void printSearchingReport(int choice, double executionTime,
                              const PerfStats& stats, int target, int index);
    void printLinkedListComplexity(int type);
    void printTreeComplexity(int type, int height, int count, int rotations);
    void printGraphComplexity(int type);
};

#endif // APPLICATION_H
