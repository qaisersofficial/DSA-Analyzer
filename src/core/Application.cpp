#include "Application.h"
#include "linear/array/searching/LinearSearch.h"
#include "linear/array/searching/BinarySearch.h"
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
        cout << "2. Searching Algorithms" << endl;
        cout << "3. Display Current Data" << endl;
        cout << "4. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 4) {
            cout << "Exiting application. Goodbye!" << endl;
            break;
        }

        switch (choice) {
            case 1:
                showDataManagementMenu();
                break;
            case 2:
                showSearchingMenu();
                break;
            case 3:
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

void Application::showSearchingMenu() {
    int choice;
    int target;
    while (true) {
        cout << "\n--- Searching Menu ---" << endl;
        cout << "1. Linear Search" << endl;
        cout << "2. Iterative Binary Search" << endl;
        cout << "3. Recursive Binary Search" << endl;
        cout << "4. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 4) {
            return;
        }

        if (dataManager.getSize() <= 0) {
            cout << "Array is empty. Please generate data first." << endl;
            continue;
        }

        cout << "Enter target value to search: ";
        if (!(cin >> target)) {
            cout << "Invalid input. Please enter an integer." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        int index = -1;
        int* data = dataManager.getData();
        int size = dataManager.getSize();

        switch (choice) {
            case 1:
                index = LinearSearch::search(data, size, target);
                break;
            case 2:
            case 3:
            {
                bool isSortedAsc = true;
                bool isSortedDesc = true;
                for (int i = 0; i < size - 1; ++i) {
                    if (data[i] > data[i+1]) isSortedAsc = false;
                    if (data[i] < data[i+1]) isSortedDesc = false;
                }
                if (!isSortedAsc && !isSortedDesc) {
                    cout << "Array is not sorted. Binary search requires a sorted array." << endl;
                    continue;
                }

                if (choice == 2)
                    index = BinarySearch::iterativeSearch(data, size, target, isSortedAsc);
                else
                    index = BinarySearch::recursiveSearch(data, 0, size - 1, target, isSortedAsc);
                break;
            }
            default:
                cout << "Invalid choice. Please try again." << endl;
                continue;
        }

        if (index != -1) {
            cout << "Value " << target << " found at index: " << index << endl;
        } else {
            cout << "Value " << target << " not found." << endl;
        }
    }
}
