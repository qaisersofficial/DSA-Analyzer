#include "Application.h"
#include <iostream>

using namespace std;

Application::Application() {
    // Constructor
}

void Application::run() {
    int choice;
    while (true) {
        cout << "\n========================================" << endl;
        cout << "       DSA Analyzer - Main Menu         " << endl;
        cout << "========================================" << endl;
        cout << "1. Data Management" << endl;
        cout << "2. Display Current Data" << endl;
        cout << "3. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 3) {
            cout << "Exiting application. Goodbye!" << endl;
            break;
        }

        switch (choice) {
            case 1:
                showDataManagementMenu();
                break;
            case 2:
                dataManager.display();
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }
}

void Application::showDataManagementMenu() {
    int choice;
    while (true) {
        cout << "\n--- Data Management ---" << endl;
        cout << "1. Manual Input" << endl;
        cout << "2. Random Data Generation" << endl;
        cout << "3. Keep Original Data" << endl;
        cout << "4. Generate Ascending Data" << endl;
        cout << "5. Generate Descending Data" << endl;
        cout << "6. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 6) {
            break;
        }

        bool dataCreated = false;

        switch (choice) {
            case 1:
                dataCreated = dataManager.inputManually();
                break;
            case 2:
                dataCreated = dataManager.generateRandom();
                break;
            case 3:
                if (originalDataManager.getSize() > 0) {
                    dataManager.copyFrom(originalDataManager);
                    dataCreated = true;
                } else {
                    cout << "No original data available." << endl;
                    dataCreated = false;
                }
                break;
            case 4:
                dataCreated = dataManager.generateAscending();
                break;
            case 5:
                dataCreated = dataManager.generateDescending();
                break;
            default:
                cout << "Invalid choice. Please try again." << endl;
                continue;
        }

        if (dataCreated) {
            // If we just created new data (Manual or Random), save it as original
            if (choice == 1 || choice == 2) {
                originalDataManager.copyFrom(dataManager);
            }

            dataManager.display();
            showTransformationMenu();
        }
    }
}

void Application::showTransformationMenu() {
    int choice;
    while (true) {
        cout << "\n--- Transformation Menu ---" << endl;
        cout << "1. Bubble Sort Ascending" << endl;
        cout << "2. Bubble Sort Descending" << endl;
        cout << "3. Selection Sort Ascending" << endl;
        cout << "4. Selection Sort Descending" << endl;
        cout << "5. Insertion Sort Ascending" << endl;
        cout << "6. Insertion Sort Descending" << endl;
        cout << "7. Quick Sort Ascending" << endl;
        cout << "8. Quick Sort Descending" << endl;
        cout << "9. Merge Sort Ascending" << endl;
        cout << "10. Merge Sort Descending" << endl;
        cout << "11. Heap Sort Ascending" << endl;
        cout << "12. Heap Sort Descending" << endl;
        cout << "13. Shell Sort Ascending" << endl;
        cout << "14. Shell Sort Descending" << endl;
        cout << "15. Back to Data Management" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        switch (choice) {
            case 1:
                dataManager.sortAscending();
                dataManager.display();
                break;
            case 2:
                dataManager.sortDescending();
                dataManager.display();
                break;
            case 3:
                dataManager.sortSelectionAscending();
                dataManager.display();
                break;
            case 4:
                dataManager.sortSelectionDescending();
                dataManager.display();
                break;
            case 5:
                dataManager.sortInsertionAscending();
                dataManager.display();
                break;
            case 6:
                dataManager.sortInsertionDescending();
                dataManager.display();
                break;
            case 7:
                dataManager.sortQuickAscending();
                dataManager.display();
                break;
            case 8:
                dataManager.sortQuickDescending();
                dataManager.display();
                break;
            case 9:
                dataManager.sortMergeAscending();
                dataManager.display();
                break;
            case 10:
                dataManager.sortMergeDescending();
                dataManager.display();
                break;
            case 11:
                dataManager.sortHeapAscending();
                dataManager.display();
                break;
            case 12:
                dataManager.sortHeapDescending();
                dataManager.display();
                break;
            case 13:
                dataManager.sortShellAscending();
                dataManager.display();
                break;
            case 14:
                dataManager.sortShellDescending();
                dataManager.display();
                break;
            case 15:
                return;
            default:
                cout << "Invalid choice. Please try again." << endl;
                break;
        }
    }
}
