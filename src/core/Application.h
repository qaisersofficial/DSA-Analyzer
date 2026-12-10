#ifndef APPLICATION_H
#define APPLICATION_H

#include "DataManager.h"

class Application {
public:
    Application();
    void run();

private:
    DataManager dataManager;
    DataManager originalDataManager;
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
};

#endif // APPLICATION_H
