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
};

#endif // APPLICATION_H
