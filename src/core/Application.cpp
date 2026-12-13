#include "Application.h"
#include "PerfStats.h"
#include "Limits.h"
#include "../linear/array/sorting/BubbleSort.h"
#include "../linear/array/sorting/SelectionSort.h"
#include "../linear/array/sorting/InsertionSort.h"
#include "../linear/array/sorting/MergeSort.h"
#include "../linear/array/sorting/QuickSort.h"
#include "../linear/array/sorting/HeapSort.h"
#include "../linear/array/sorting/ShellSort.h"
#include "../linear/array/searching/LinearSearch.h"
#include "../linear/array/searching/BinarySearch.h"
#include "../linear/linkedlist/SinglyLinkedList.h"
#include "../linear/linkedlist/DoublyLinkedList.h"
#include "../linear/linkedlist/CircularLinkedList.h"
#include "../linear/stack/Stack.h"
#include "../linear/queue/Queue.h"
#include "../nonlinear/tree/BinaryTree.h"
#include "../nonlinear/tree/BinarySearchTree.h"
#include "../nonlinear/tree/AVLTree.h"
#include "../nonlinear/tree/MinHeap.h"
#include "../nonlinear/tree/MaxHeap.h"
#include "../nonlinear/graph/GraphMatrix.h"
#include "../nonlinear/graph/GraphList.h"
#include <chrono>
#include <cstdlib>
#include <ctime>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

namespace {

// Index 0 is unused so menu choice 1 can be used directly as the index.
// Complexities below match the actual implementations in this project:
// - Bubble Sort has early exit, so its best case is O(n).
// - Quick Sort recurses only into the smaller partition, so its stack
//   space is O(log n) even when the running time is O(n^2).
// - Binary Search keeps going after a match to find the first
//   occurrence, so its best case is O(log n), not O(1).
// - Shell Sort halves the gap (n/2, n/4, ...). Its average case has no
//   single fixed bound for this gap sequence, so it is shown honestly
//   as gap-dependent instead of an unsupported value.
const char* SORT_NAMES[8] = {
    "", "Bubble Sort", "Selection Sort", "Insertion Sort", "Merge Sort",
    "Quick Sort", "Heap Sort", "Shell Sort"
};

struct Complexity {
    const char* best;
    const char* average;
    const char* worst;
    const char* space;
};

const Complexity SORT_COMPLEXITY[8] = {
    {"", "", "", ""},
    {"O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"O(n^2)", "O(n^2)", "O(n^2)", "O(1)"},
    {"O(n)", "O(n^2)", "O(n^2)", "O(1)"},
    {"O(n log n)", "O(n log n)", "O(n log n)", "O(n)"},
    {"O(n log n)", "O(n log n)", "O(n^2)", "O(log n)"},
    {"O(n log n)", "O(n log n)", "O(n log n)", "O(1)"},
    {"O(n log n)", "Gap-dependent", "O(n^2)", "O(1)"}
};

const char* SEARCH_NAMES[4] = {
    "", "Linear Search", "Iterative Binary Search", "Recursive Binary Search"
};

const Complexity SEARCH_COMPLEXITY[4] = {
    {"", "", "", ""},
    {"O(1)", "O(n)", "O(n)", "O(1)"},
    {"O(log n)", "O(log n)", "O(log n)", "O(1)"},
    {"O(log n)", "O(log n)", "O(log n)", "O(log n)"}
};

bool isSortedOrder(int* data, int size, bool ascending) {
    for (int i = 0; i < size - 1; ++i) {
        if (ascending && data[i] > data[i + 1]) return false;
        if (!ascending && data[i] < data[i + 1]) return false;
    }
    return true;
}

int heapHeight(int count) {
    int height = 0;
    while (count > 0) {
        height++;
        count /= 2;
    }
    return height;
}

} // namespace

Application::Application() {
    // Seed random number generator once at startup
    srand(static_cast<unsigned int>(time(nullptr)));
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
        cout << "4. Linked List Operations" << endl;
        cout << "5. Tree Operations" << endl;
        cout << "6. Graph Operations" << endl;
        cout << "7. Performance Analyzer" << endl;
        cout << "8. Algorithm Comparison" << endl;
        cout << "9. Stack Operations" << endl;
        cout << "10. Queue Operations" << endl;
        cout << "11. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 11) {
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
            case 4:
                showLinkedListMenu();
                break;
            case 5:
                showTreeOperationsMenu();
                break;
            case 6:
                showGraphOperationsMenu();
                break;
            case 7:
                showPerformanceAnalyzerMenu();
                break;
            case 8:
                showAlgorithmComparisonMenu();
                break;
            case 9:
                showStackMenu();
                break;
            case 10:
                showQueueMenu();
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
        cout << "4. Generate Ascending Sequence (0, 1, 2...)" << endl;
        cout << "5. Generate Descending Sequence (N-1, N-2 ... 0)" << endl;
        cout << "6. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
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

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 15) {
            return;
        }
        if (choice < 1 || choice > 14) {
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }

        // Menu order is Bubble, Selection, Insertion, Quick, Merge,
        // Heap, Shell. Odd choices are ascending, even are descending.
        // This sorts the active data only; the original data is kept
        // separate and can be restored with Keep Original Data.
        PerfStats stats;
        auto start = chrono::steady_clock::now();
        switch (choice) {
            case 1: dataManager.sortAscending(stats); break;
            case 2: dataManager.sortDescending(stats); break;
            case 3: dataManager.sortSelectionAscending(stats); break;
            case 4: dataManager.sortSelectionDescending(stats); break;
            case 5: dataManager.sortInsertionAscending(stats); break;
            case 6: dataManager.sortInsertionDescending(stats); break;
            case 7: dataManager.sortQuickAscending(stats); break;
            case 8: dataManager.sortQuickDescending(stats); break;
            case 9: dataManager.sortMergeAscending(stats); break;
            case 10: dataManager.sortMergeDescending(stats); break;
            case 11: dataManager.sortHeapAscending(stats); break;
            case 12: dataManager.sortHeapDescending(stats); break;
            case 13: dataManager.sortShellAscending(stats); break;
            case 14: dataManager.sortShellDescending(stats); break;
        }
        auto end = chrono::steady_clock::now();
        double executionTime =
            chrono::duration<double, micro>(end - start).count();

        int sortChoice = (choice + 1) / 2;
        // Convert menu order to SORT_NAMES order (Merge before Quick).
        if (sortChoice == 4) sortChoice = 5;
        else if (sortChoice == 5) sortChoice = 4;

        cout << "Data sorted in " << (choice % 2 == 1 ? "ascending" : "descending")
             << " order using " << SORT_NAMES[sortChoice] << "." << endl;
        dataManager.display();
        printSortingReport(sortChoice, executionTime, stats,
                           dataManager.getSize());
    }
}

void Application::showSearchingMenu() {
    int choice;
    int target;
    PerfStats stats;
    while (true) {
        cout << "\n--- Searching Menu ---" << endl;
        cout << "1. Linear Search" << endl;
        cout << "2. Iterative Binary Search" << endl;
        cout << "3. Recursive Binary Search" << endl;
        cout << "4. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 4) {
            return;
        }
        if (choice < 1 || choice > 3) {
            cout << "Invalid choice. Please try again." << endl;
            continue;
        }
        if (dataManager.getSize() <= 0) {
            cout << "Array is empty. Please generate data first." << endl;
            continue;
        }

        cout << "Enter target value to search: ";
        if (!(cin >> target)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter an integer." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        int* data = dataManager.getData();
        int size = dataManager.getSize();
        bool isSortedAsc = isSortedOrder(data, size, true);
        bool isSortedDesc = isSortedOrder(data, size, false);

        if (choice != 1 && !isSortedAsc && !isSortedDesc) {
            cout << "Binary Search cannot run on unsorted data because it "
                    "decides which half to discard by comparing with the "
                    "middle element. Please sort the data first or use "
                    "Linear Search." << endl;
            continue;
        }

        stats.reset();
        auto start = chrono::steady_clock::now();
        int index;
        if (choice == 1) {
            index = LinearSearch::search(data, size, target, stats);
        } else if (choice == 2) {
            index = BinarySearch::iterativeSearch(data, size, target,
                                                  isSortedAsc, stats);
        } else {
            index = BinarySearch::recursiveSearch(data, 0, size - 1, target,
                                                  isSortedAsc, stats);
        }
        auto end = chrono::steady_clock::now();
        double executionTime =
            chrono::duration<double, micro>(end - start).count();

        printSearchingReport(choice, executionTime, stats, target, index);
    }
}

void Application::showLinkedListMenu() {
    int choice;
    while (true) {
        cout << "\n--- Linked List Selection ---" << endl;
        cout << "1. Singly Linked List" << endl;
        cout << "2. Doubly Linked List" << endl;
        cout << "3. Circular Linked List" << endl;
        cout << "4. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 4) break;

        switch (choice) {
            case 1:
                {
                    SinglyLinkedList list;
                    int sChoice, val, pos, count;
                    while (true) {
                        cout << "\n--- Singly Linked List Operations ---" << endl;
                        cout << "1. Insert at Beginning" << endl;
                        cout << "2. Insert at End" << endl;
                        cout << "3. Delete from Beginning" << endl;
                        cout << "4. Delete from End" << endl;
                        cout << "5. Search a Value" << endl;
                        cout << "6. Display List" << endl;
                        cout << "7. Count Nodes" << endl;
                        cout << "8. Insert at Position" << endl;
                        cout << "9. Delete from Position" << endl;
                        cout << "10. Generate Random List" << endl;
                        cout << "11. Show Time & Space Complexity" << endl;
                        cout << "12. Back" << endl;
                        cout << "-----------------------" << endl;
                        cout << "Enter your choice: ";
                        if (!(cin >> sChoice)) { if (cin.eof()) return; cin.clear(); cin.ignore(1000, '\n'); continue; }
                        if (sChoice == 12) break;
                        switch (sChoice) {
                            case 1: val = readInteger("Enter value: "); list.insertAtBeginning(val); break;
                            case 2: val = readInteger("Enter value: "); list.insertAtEnd(val); break;
                            case 3: list.deleteFromBeginning(); break;
                            case 4: list.deleteFromEnd(); break;
                            case 5: val = readInteger("Enter value to search: ");
                                    {
                                        int nodeVisits = 0;
                                        auto searchStart = chrono::steady_clock::now();
                                        bool found = list.search(val, nodeVisits);
                                        auto searchEnd = chrono::steady_clock::now();
                                        double searchTime = chrono::duration<double, micro>(searchEnd - searchStart).count();
                                        if (found) cout << "Value found." << endl;
                                        else cout << "Value not found." << endl;
                                        cout << "Node visits / comparisons: " << nodeVisits
                                             << ", Time: " << fixed << setprecision(2) << searchTime
                                             << " microseconds, Complexity: O(n)" << endl;
                                    }
                                    break;
                            case 6: list.display(); break;
                            case 7: cout << "Node count: " << list.countNodes() << endl; break;
                            case 8: val = readInteger("Enter value: ");
                                    pos = readInteger("Enter position (starting from 1): ");
                                    list.insertAtPosition(val, pos); break;
                            case 9: pos = readInteger("Enter position (starting from 1): ");
                                    list.deleteFromPosition(pos); break;
                            case 10: count = readCount("Enter number of random values: ", MAX_ARRAY_SIZE);
                                    list.generateRandom(count);
                                    cout << "Random list generated:" << endl;
                                    list.display(); break;
                            case 11: printLinkedListComplexity(1); break;
                            default: cout << "Invalid choice." << endl; break;
                        }
                    }
                }
                break;
            case 2:
                showDoublyLinkedListMenu();
                break;
            case 3:
                showCircularLinkedListMenu();
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    }
}

void Application::showDoublyLinkedListMenu() {
    DoublyLinkedList list;
    int choice, val, pos, count;
    while (true) {
        cout << "\n--- Doubly Linked List Operations ---" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Delete from Beginning" << endl;
        cout << "4. Delete from End" << endl;
        cout << "5. Search a Value" << endl;
        cout << "6. Display Forward" << endl;
        cout << "7. Display Backward" << endl;
        cout << "8. Count Nodes" << endl;
        cout << "9. Insert at Position" << endl;
        cout << "10. Delete from Position" << endl;
        cout << "11. Generate Random List" << endl;
        cout << "12. Show Time & Space Complexity" << endl;
        cout << "13. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 13) break;

        switch (choice) {
            case 1:
                val = readInteger("Enter value: ");
                list.insertAtBeginning(val);
                break;
            case 2:
                val = readInteger("Enter value: ");
                list.insertAtEnd(val);
                break;
            case 3:
                list.deleteFromBeginning();
                break;
            case 4:
                list.deleteFromEnd();
                break;
            case 5: {
                val = readInteger("Enter value to search: ");
                int nodeVisits = 0;
                auto searchStart = chrono::steady_clock::now();
                bool found = list.search(val, nodeVisits);
                auto searchEnd = chrono::steady_clock::now();
                double searchTime = chrono::duration<double, micro>(searchEnd - searchStart).count();
                if (found) cout << "Value found." << endl;
                else cout << "Value not found." << endl;
                cout << "Node visits / comparisons: " << nodeVisits
                     << ", Time: " << fixed << setprecision(2) << searchTime
                     << " microseconds, Complexity: O(n)" << endl;
                break;
            }
            case 6:
                list.displayForward();
                break;
            case 7:
                list.displayBackward();
                break;
            case 8:
                cout << "Node count: " << list.countNodes() << endl;
                break;
            case 9:
                val = readInteger("Enter value: ");
                pos = readInteger("Enter position (starting from 1): ");
                list.insertAtPosition(val, pos);
                break;
            case 10:
                pos = readInteger("Enter position (starting from 1): ");
                list.deleteFromPosition(pos);
                break;
            case 11:
                count = readCount("Enter number of random values: ", MAX_ARRAY_SIZE);
                list.generateRandom(count);
                cout << "Random list generated:" << endl;
                list.displayForward();
                break;
            case 12:
                printLinkedListComplexity(2);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showCircularLinkedListMenu() {
    CircularLinkedList list;
    int choice, val, pos, count;
    while (true) {
        cout << "\n--- Circular Linked List Operations ---" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Delete from Beginning" << endl;
        cout << "4. Delete from End" << endl;
        cout << "5. Search a Value" << endl;
        cout << "6. Display List" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Insert at Position" << endl;
        cout << "9. Delete from Position" << endl;
        cout << "10. Generate Random List" << endl;
        cout << "11. Show Time & Space Complexity" << endl;
        cout << "12. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 12) break;

        switch (choice) {
            case 1:
                val = readInteger("Enter value: ");
                list.insertAtBeginning(val);
                break;
            case 2:
                val = readInteger("Enter value: ");
                list.insertAtEnd(val);
                break;
            case 3:
                list.deleteFromBeginning();
                break;
            case 4:
                list.deleteFromEnd();
                break;
            case 5: {
                val = readInteger("Enter value to search: ");
                int nodeVisits = 0;
                auto searchStart = chrono::steady_clock::now();
                bool found = list.search(val, nodeVisits);
                auto searchEnd = chrono::steady_clock::now();
                double searchTime = chrono::duration<double, micro>(searchEnd - searchStart).count();
                if (found) cout << "Value found." << endl;
                else cout << "Value not found." << endl;
                cout << "Node visits / comparisons: " << nodeVisits
                     << ", Time: " << fixed << setprecision(2) << searchTime
                     << " microseconds, Complexity: O(n)" << endl;
                break;
            }
            case 6:
                list.display();
                break;
            case 7:
                cout << "Node count: " << list.countNodes() << endl;
                break;
            case 8:
                val = readInteger("Enter value: ");
                pos = readInteger("Enter position (starting from 1): ");
                list.insertAtPosition(val, pos);
                break;
            case 9:
                pos = readInteger("Enter position (starting from 1): ");
                list.deleteFromPosition(pos);
                break;
            case 10:
                count = readCount("Enter number of random values: ", MAX_ARRAY_SIZE);
                list.generateRandom(count);
                cout << "Random list generated:" << endl;
                list.display();
                break;
            case 11:
                printLinkedListComplexity(3);
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    }
}

void Application::showTreeOperationsMenu() {
    int choice;
    while (true) {
        cout << "\n--- Tree Selection ---" << endl;
        cout << "1. Binary Tree" << endl;
        cout << "2. Binary Search Tree" << endl;
        cout << "3. AVL Tree" << endl;
        cout << "4. Min Heap" << endl;
        cout << "5. Max Heap" << endl;
        cout << "6. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 6) break;

        switch (choice) {
            case 1:
                showBinaryTreeMenu();
                break;
            case 2:
                showBinarySearchTreeMenu();
                break;
            case 3:
                showAVLTreeMenu();
                break;
            case 4:
                showMinHeapMenu();
                break;
            case 5:
                showMaxHeapMenu();
                break;
            default:
                cout << "Invalid choice." << endl;
                break;
        }
    }
}

void Application::showMinHeapMenu() {
    MinHeap heap;
    int choice, val, count;
    while (true) {
        cout << "\n--- Min Heap Operations ---" << endl;
        cout << "1. Insert a Value" << endl;
        cout << "2. Remove Minimum" << endl;
        cout << "3. Get Minimum" << endl;
        cout << "4. Display Heap" << endl;
        cout << "5. Count Elements" << endl;
        cout << "6. Generate Random Min Heap" << endl;
        cout << "7. Show Time & Space Complexity" << endl;
        cout << "8. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 8) break;

        // Check if heap is empty (for operations requiring it)
        if (choice != 1 && choice != 6 && choice != 7 && heap.countElements() == 0) {
            cout << "Heap is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                val = readInteger("Enter value: ");
                heap.insert(val);
                break;
            case 2:
                heap.removeMin();
                cout << "Minimum removed." << endl;
                break;
            case 3:
                cout << "Minimum: " << heap.getMin() << endl;
                break;
            case 4:
                heap.display();
                break;
            case 5:
                cout << "Elements: " << heap.countElements() << endl;
                break;
            case 6:
                count = readCount("Count: ", MAX_TREE_VALUES);
                heap.generateRandom(count);
                break;
            case 7:
                printTreeComplexity(4, heapHeight(heap.countElements()), heap.countElements(), 0);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showMaxHeapMenu() {
    MaxHeap heap;
    int choice, val, count;
    while (true) {
        cout << "\n--- Max Heap Operations ---" << endl;
        cout << "1. Insert a Value" << endl;
        cout << "2. Remove Maximum" << endl;
        cout << "3. Get Maximum" << endl;
        cout << "4. Display Heap" << endl;
        cout << "5. Count Elements" << endl;
        cout << "6. Generate Random Max Heap" << endl;
        cout << "7. Show Time & Space Complexity" << endl;
        cout << "8. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 8) break;

        // Check if heap is empty (for operations requiring it)
        if (choice != 1 && choice != 6 && choice != 7 && heap.countElements() == 0) {
            cout << "Heap is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                val = readInteger("Enter value: ");
                heap.insert(val);
                break;
            case 2:
                heap.removeMax();
                cout << "Maximum removed." << endl;
                break;
            case 3:
                cout << "Maximum: " << heap.getMax() << endl;
                break;
            case 4:
                heap.display();
                break;
            case 5:
                cout << "Elements: " << heap.countElements() << endl;
                break;
            case 6:
                count = readCount("Count: ", MAX_TREE_VALUES);
                heap.generateRandom(count);
                break;
            case 7:
                printTreeComplexity(5, heapHeight(heap.countElements()), heap.countElements(), 0);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showAVLTreeMenu() {
    AVLTree avl;
    int choice, val, count;
    while (true) {
        cout << "\n--- AVL Tree Operations ---" << endl;
        cout << "1. Insert a Node" << endl;
        cout << "2. Generate Random AVL Tree" << endl;
        cout << "3. Search a Value" << endl;
        cout << "4. Delete a Node" << endl;
        cout << "5. Inorder Traversal" << endl;
        cout << "6. Preorder Traversal" << endl;
        cout << "7. Postorder Traversal" << endl;
        cout << "8. Count Nodes" << endl;
        cout << "9. Display Tree Details" << endl;
        cout << "10. Show Time & Space Complexity" << endl;
        cout << "11. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 11) break;

        // Check if tree is empty
        if (choice != 1 && choice != 2 && choice != 8 && choice != 9 && choice != 10 && avl.countNodes() == 0) {
            cout << "AVL Tree is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                val = readInteger("Enter value: ");
                if (avl.insert(val)) cout << "Inserted." << endl;
                else cout << "Duplicate." << endl;
                break;
            case 2:
                count = readCount("Count: ", MAX_TREE_VALUES);
                avl.generateRandom(count);
                break;
            case 3:
                val = readInteger("Value: ");
                if (avl.search(val)) cout << "Found." << endl;
                else cout << "Not found." << endl;
                break;
            case 4:
                val = readInteger("Value: ");
                if (avl.search(val)) {
                    avl.deleteNode(val);
                    cout << "Deleted." << endl;
                } else cout << "Not found." << endl;
                break;
            case 5:
                cout << "Inorder: "; avl.displayInorder();
                break;
            case 6:
                cout << "Preorder: "; avl.displayPreorder();
                break;
            case 7:
                cout << "Postorder: "; avl.displayPostorder();
                break;
            case 8:
                cout << "Count: " << avl.countNodes() << endl;
                break;
            case 9:
                avl.displayTreeDetails();
                break;
            case 10:
                printTreeComplexity(3, avl.getHeight(), avl.countNodes(), avl.getRotationCount());
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showBinarySearchTreeMenu() {
    BinarySearchTree bst;
    int choice, val, count;
    while (true) {
        cout << "\n--- Binary Search Tree Operations ---" << endl;
        cout << "1. Insert a Node" << endl;
        cout << "2. Generate Random BST" << endl;
        cout << "3. Search a Value" << endl;
        cout << "4. Delete a Node" << endl;
        cout << "5. Inorder Traversal" << endl;
        cout << "6. Preorder Traversal" << endl;
        cout << "7. Postorder Traversal" << endl;
        cout << "8. Count Nodes" << endl;
        cout << "9. Show Time & Space Complexity" << endl;
        cout << "10. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 10) break;

        // Check if tree is empty for operations that require it
        if (choice != 1 && choice != 2 && choice != 8 && choice != 9 && bst.countNodes() == 0) {
            cout << "Tree is empty. Please insert a node first." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                val = readInteger("Enter value to insert: ");
                if (bst.insert(val)) cout << "Value inserted successfully." << endl;
                else cout << "Value already exists or could not be inserted." << endl;
                break;
            case 2:
                count = readCount("Enter number of nodes to generate: ", MAX_TREE_VALUES);
                bst.generateRandom(count);
                break;
            case 3:
                val = readInteger("Enter value to search: ");
                if (bst.search(val)) cout << "Value found in BST." << endl;
                else cout << "Value not found in BST." << endl;
                break;
            case 4:
                val = readInteger("Enter value to delete: ");
                if (bst.search(val)) {
                    bst.deleteNode(val);
                    cout << "Value deleted." << endl;
                } else {
                    cout << "Value not found." << endl;
                }
                break;
            case 5:
                cout << "Inorder Traversal: ";
                bst.displayInorder();
                break;
            case 6:
                cout << "Preorder Traversal: ";
                bst.displayPreorder();
                break;
            case 7:
                cout << "Postorder Traversal: ";
                bst.displayPostorder();
                break;
            case 8:
                cout << "Total nodes in BST: " << bst.countNodes() << endl;
                break;
            case 9:
                printTreeComplexity(2, bst.getHeight(), bst.countNodes(), 0);
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    }
}

void Application::showBinaryTreeMenu() {
    BinaryTree tree;
    int choice, val, count;
    while (true) {
        cout << "\n--- Binary Tree Operations ---" << endl;
        cout << "1. Insert a Node" << endl;
        cout << "2. Generate Random Tree" << endl;
        cout << "3. Search a Value" << endl;
        cout << "4. Inorder Traversal" << endl;
        cout << "5. Preorder Traversal" << endl;
        cout << "6. Postorder Traversal" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Show Time & Space Complexity" << endl;
        cout << "9. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 9) break;

        // Check if tree is empty for operations that require it (excluding Insert and Generate)
        if (choice != 1 && choice != 2 && choice != 7 && choice != 8 && tree.countNodes() == 0) {
            cout << "Tree is empty. Please insert a node first." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                val = readInteger("Enter value to insert: ");
                tree.insert(val);
                break;
            case 2:
                count = readCount("Enter number of nodes to generate: ", MAX_TREE_VALUES);
                tree.generateRandom(count);
                break;
            case 3:
                val = readInteger("Enter value to search: ");
                if (tree.search(val)) cout << "Value found in tree." << endl;
                else cout << "Value not found in tree." << endl;
                break;
            case 4:
                cout << "Inorder Traversal: ";
                tree.displayInorder();
                break;
            case 5:
                cout << "Preorder Traversal: ";
                tree.displayPreorder();
                break;
            case 6:
                cout << "Postorder Traversal: ";
                tree.displayPostorder();
                break;
            case 7:
                cout << "Total nodes in tree: " << tree.countNodes() << endl;
                break;
            case 8:
                printTreeComplexity(1, tree.getHeight(), tree.countNodes(), 0);
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    }
}

void Application::showGraphOperationsMenu() {
    int choice;
    while (true) {
        cout << "\n--- Graph Selection ---" << endl;
        cout << "1. Adjacency Matrix" << endl;
        cout << "2. Adjacency List" << endl;
        cout << "3. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 3) break;

        switch (choice) {
            case 1:
                showGraphMatrixMenu();
                break;
            case 2:
                showGraphListMenu();
                break;
            default:
                cout << "Invalid choice." << endl;
        }
    }
}

void Application::showGraphMatrixMenu() {
    int vertices, choice, src, dest, edges, startVertex, weight;
    vertices = readCount("Enter number of vertices: ", MAX_VERTICES);
    if (vertices <= 0) return; // Input ended.

    cout << "\nSelect graph type:" << endl;
    cout << "1. Undirected Graph" << endl;
    cout << "2. Directed Graph" << endl;
    int directionChoice = readChoice(1, 2);
    cout << "\nSelect edge type:" << endl;
    cout << "1. Unweighted Graph" << endl;
    cout << "2. Weighted Graph" << endl;
    int weightChoice = readChoice(1, 2);

    GraphMatrix graph(vertices, directionChoice == 2, weightChoice == 2);

    while (true) {
        cout << "\n--- Adjacency Matrix Operations ---" << endl;
        cout << "1. Add Edge" << endl;
        cout << "2. Display Graph" << endl;
        cout << "3. Check Edge" << endl;
        cout << "4. Generate Random Graph" << endl;
        cout << "5. BFS Traversal" << endl;
        cout << "6. DFS Traversal" << endl;
        cout << "7. Remove Edge" << endl;
        cout << "8. Dijkstra Shortest Path" << endl;
        cout << "9. Show Time & Space Complexity" << endl;
        cout << "10. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 10) break;

        switch (choice) {
            case 1:
                src = readInteger("Enter source vertex (0 to " + to_string(vertices-1) + "): ");
                dest = readInteger("Enter destination vertex (0 to " + to_string(vertices-1) + "): ");
                if (graph.isWeighted()) {
                    weight = readInteger("Enter positive edge weight: ");
                    graph.addEdge(src, dest, weight);
                } else {
                    graph.addEdge(src, dest);
                }
                break;
            case 2:
                graph.display();
                break;
            case 3:
                src = readInteger("Enter source vertex: ");
                dest = readInteger("Enter destination vertex: ");
                if (graph.checkEdge(src, dest)) cout << "Edge exists." << endl;
                else cout << "Edge does not exist." << endl;
                break;
            case 4:
                edges = readInteger("Enter number of random edges to generate: ");
                graph.generateRandom(edges);
                break;
            case 5:
                startVertex = readInteger("Enter starting vertex (0 to " + to_string(vertices-1) + "): ");
                graph.BFS(startVertex);
                break;
            case 6:
                startVertex = readInteger("Enter starting vertex (0 to " + to_string(vertices-1) + "): ");
                graph.DFS(startVertex);
                break;
            case 7:
                src = readInteger("Enter source vertex: ");
                dest = readInteger("Enter destination vertex: ");
                graph.removeEdge(src, dest);
                break;
            case 8:
                startVertex = readInteger("Enter source vertex (0 to " + to_string(vertices-1) + "): ");
                graph.dijkstra(startVertex);
                break;
            case 9:
                printGraphComplexity(1);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showGraphListMenu() {
    int vertices, choice, src, dest, edges, startVertex, weight;
    vertices = readCount("Enter number of vertices: ", MAX_VERTICES);
    if (vertices <= 0) return; // Input ended.

    cout << "\nSelect graph type:" << endl;
    cout << "1. Undirected Graph" << endl;
    cout << "2. Directed Graph" << endl;
    int directionChoice = readChoice(1, 2);
    cout << "\nSelect edge type:" << endl;
    cout << "1. Unweighted Graph" << endl;
    cout << "2. Weighted Graph" << endl;
    int weightChoice = readChoice(1, 2);

    GraphList graph(vertices, directionChoice == 2, weightChoice == 2);

    while (true) {
        cout << "\n--- Adjacency List Operations ---" << endl;
        cout << "1. Add Edge" << endl;
        cout << "2. Display Graph" << endl;
        cout << "3. Check Edge" << endl;
        cout << "4. Generate Random Graph" << endl;
        cout << "5. BFS Traversal" << endl;
        cout << "6. DFS Traversal" << endl;
        cout << "7. Remove Edge" << endl;
        cout << "8. Dijkstra Shortest Path" << endl;
        cout << "9. Show Time & Space Complexity" << endl;
        cout << "10. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) { if (cin.eof()) return;
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 10) break;

        switch (choice) {
            case 1:
                src = readInteger("Enter source vertex (0 to " + to_string(vertices-1) + "): ");
                dest = readInteger("Enter destination vertex (0 to " + to_string(vertices-1) + "): ");
                if (graph.isWeighted()) {
                    weight = readInteger("Enter positive edge weight: ");
                    graph.addEdge(src, dest, weight);
                } else {
                    graph.addEdge(src, dest);
                }
                break;
            case 2:
                graph.display();
                break;
            case 3:
                src = readInteger("Enter source vertex: ");
                dest = readInteger("Enter destination vertex: ");
                if (graph.checkEdge(src, dest)) cout << "Edge exists." << endl;
                else cout << "Edge does not exist." << endl;
                break;
            case 4:
                edges = readInteger("Enter number of random edges to generate: ");
                graph.generateRandom(edges);
                break;
            case 5:
                startVertex = readInteger("Enter starting vertex (0 to " + to_string(vertices-1) + "): ");
                graph.BFS(startVertex);
                break;
            case 6:
                startVertex = readInteger("Enter starting vertex (0 to " + to_string(vertices-1) + "): ");
                graph.DFS(startVertex);
                break;
            case 7:
                src = readInteger("Enter source vertex: ");
                dest = readInteger("Enter destination vertex: ");
                graph.removeEdge(src, dest);
                break;
            case 8:
                startVertex = readInteger("Enter source vertex (0 to " + to_string(vertices-1) + "): ");
                graph.dijkstra(startVertex);
                break;
            case 9:
                printGraphComplexity(2);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

// ------------------------------------------------------------------
// Added features, integrated into the previous flat menu design.
// ------------------------------------------------------------------

int Application::readChoice(int minChoice, int maxChoice) {
    int choice;
    while (true) {
        cout << "Enter your choice: ";
        if (cin >> choice && choice >= minChoice && choice <= maxChoice) {
            return choice;
        }
        if (cin.eof()) return maxChoice;
        cout << "Invalid choice. Please enter a number from "
             << minChoice << " to " << maxChoice << "." << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

int Application::readInteger(const string& prompt) {
    int value;
    while (true) {
        cout << prompt;
        if (cin >> value) return value;
        if (cin.eof()) return 0;
        cout << "Invalid input. Please enter an integer." << endl;
        cin.clear();
        cin.ignore(1000, '\n');
    }
}

// Read a size or count in [1, maxValue]. Returns 0 only if input ends.
int Application::readCount(const string& prompt, int maxValue) {
    while (true) {
        int value = readInteger(prompt);
        if (value >= 1 && value <= maxValue) return value;
        if (cin.eof()) return 0;
        cout << "Please enter a number from 1 to " << maxValue << "." << endl;
    }
}

// Copy the dataset for analysis. The original data is preferred so
// every algorithm starts from the same untouched input. Copying is
// preparation and is never included in the measured time.
bool Application::prepareDatasetCopy() {
    if (originalDataManager.getSize() > 0) {
        workingDataManager.copyFrom(originalDataManager);
        return true;
    }
    if (dataManager.getSize() > 0) {
        workingDataManager.copyFrom(dataManager);
        return true;
    }
    cout << "No data available. Please create data from "
            "Data Management first." << endl;
    return false;
}

void Application::runSortByChoice(int choice, bool ascending, int* data,
                                  int size, PerfStats& stats) {
    if (choice == 1) {
        if (ascending) BubbleSort::sortAscending(data, size, stats);
        else BubbleSort::sortDescending(data, size, stats);
    } else if (choice == 2) {
        if (ascending) SelectionSort::sortAscending(data, size, stats);
        else SelectionSort::sortDescending(data, size, stats);
    } else if (choice == 3) {
        if (ascending) InsertionSort::sortAscending(data, size, stats);
        else InsertionSort::sortDescending(data, size, stats);
    } else if (choice == 4) {
        if (ascending) MergeSort::sortAscending(data, size, stats);
        else MergeSort::sortDescending(data, size, stats);
    } else if (choice == 5) {
        if (ascending) QuickSort::sortAscending(data, size, stats);
        else QuickSort::sortDescending(data, size, stats);
    } else if (choice == 6) {
        if (ascending) HeapSort::sortAscending(data, size, stats);
        else HeapSort::sortDescending(data, size, stats);
    } else {
        if (ascending) ShellSort::sortAscending(data, size, stats);
        else ShellSort::sortDescending(data, size, stats);
    }
}

void Application::printSortingReport(int choice, double executionTime,
                                     const PerfStats& stats, int size) {
    Complexity complexity = SORT_COMPLEXITY[choice];
    cout << "\n--- Performance Report ---" << endl;
    cout << "Algorithm            : " << SORT_NAMES[choice] << endl;
    cout << "Array Size           : " << size << endl;
    cout << "Execution Time       : " << fixed << setprecision(2)
         << executionTime << " microseconds" << endl;
    cout << "Comparisons          : " << stats.comparisons << endl;
    cout << "Swaps                : " << stats.swaps << endl;
    cout << "Moves                : " << stats.moves << endl;
    cout << "Best Time Complexity : " << complexity.best << endl;
    cout << "Average Time Complexity: " << complexity.average << endl;
    cout << "Worst Time Complexity: " << complexity.worst << endl;
    cout << "Auxiliary Space      : " << complexity.space << endl;
}

void Application::printSearchingReport(int choice, double executionTime,
                                       const PerfStats& stats, int target,
                                       int index) {
    Complexity complexity = SEARCH_COMPLEXITY[choice];
    cout << "\n--- Performance Report ---" << endl;
    cout << "Algorithm            : " << SEARCH_NAMES[choice] << endl;
    if (index != -1) {
        cout << "Result               : Value " << target
             << " found at index " << index << endl;
    } else {
        cout << "Result               : Value " << target << " not found" << endl;
    }
    cout << "Execution Time       : " << fixed << setprecision(2)
         << executionTime << " microseconds" << endl;
    cout << "Comparisons          : " << stats.comparisons << endl;
    cout << "Best Time Complexity : " << complexity.best << endl;
    cout << "Average Time Complexity: " << complexity.average << endl;
    cout << "Worst Time Complexity: " << complexity.worst << endl;
    cout << "Auxiliary Space      : " << complexity.space << endl;
}

void Application::showPerformanceAnalyzerMenu() {
    while (true) {
        cout << "\n--- Performance Analyzer ---" << endl;
        cout << "1. Sorting Performance" << endl;
        cout << "2. Searching Performance" << endl;
        cout << "3. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;

        int choice = readChoice(1, 3);
        if (choice == 1) runSortingPerformance();
        else if (choice == 2) runSearchingPerformance();
        else return;
    }
}

void Application::runSortingPerformance() {
    cout << "\n--- Sorting Performance ---" << endl;
    for (int i = 1; i <= 7; ++i) {
        cout << i << ". " << SORT_NAMES[i] << endl;
    }
    cout << "8. Back" << endl;
    int choice = readChoice(1, 8);
    if (choice == 8) return;

    cout << "\n1. Ascending Order" << endl;
    cout << "2. Descending Order" << endl;
    cout << "3. Back" << endl;
    int order = readChoice(1, 3);
    if (order == 3) return;
    bool ascending = (order == 1);

    if (!prepareDatasetCopy()) return;
    cout << "\nRunning " << SORT_NAMES[choice] << " on a fresh copy of "
         << workingDataManager.getSize() << " elements." << endl;
    cout << "Original data: ";
    workingDataManager.display();

    PerfStats stats;
    auto start = chrono::steady_clock::now();
    runSortByChoice(choice, ascending, workingDataManager.getData(),
                    workingDataManager.getSize(), stats);
    auto end = chrono::steady_clock::now();
    double executionTime =
        chrono::duration<double, micro>(end - start).count();

    cout << "Sorted data: ";
    workingDataManager.display();
    cout << "Output verified: "
         << (isSortedOrder(workingDataManager.getData(),
                           workingDataManager.getSize(), ascending)
                 ? "Yes" : "No") << endl;
    printSortingReport(choice, executionTime, stats,
                       workingDataManager.getSize());
}

void Application::runSearchingPerformance() {
    cout << "\n--- Searching Performance ---" << endl;
    cout << "1. Linear Search" << endl;
    cout << "2. Iterative Binary Search" << endl;
    cout << "3. Recursive Binary Search" << endl;
    cout << "4. Back" << endl;
    int choice = readChoice(1, 4);
    if (choice == 4) return;

    int target = readInteger("Enter target value to search: ");
    // Searching measures the current data, so that sorting it first makes
    // Binary Search available.
    if (dataManager.getSize() <= 0) {
        cout << "Array is empty. Please generate data first." << endl;
        return;
    }
    workingDataManager.copyFrom(dataManager);

    int* data = workingDataManager.getData();
    int size = workingDataManager.getSize();
    bool isSortedAsc = isSortedOrder(data, size, true);
    bool isSortedDesc = isSortedOrder(data, size, false);

    if (choice != 1 && !isSortedAsc && !isSortedDesc) {
        cout << "Binary Search cannot run on unsorted data because it "
                "decides which half to discard by comparing with the "
                "middle element. Please sort the data first or use "
                "Linear Search." << endl;
        return;
    }

    PerfStats stats;
    stats.reset();
    auto start = chrono::steady_clock::now();
    int index;
    if (choice == 1) {
        index = LinearSearch::search(data, size, target, stats);
    } else if (choice == 2) {
        index = BinarySearch::iterativeSearch(data, size, target,
                                              isSortedAsc, stats);
    } else {
        index = BinarySearch::recursiveSearch(data, 0, size - 1, target,
                                              isSortedAsc, stats);
    }
    auto end = chrono::steady_clock::now();
    double executionTime =
        chrono::duration<double, micro>(end - start).count();

    printSearchingReport(choice, executionTime, stats, target, index);
}

void Application::showAlgorithmComparisonMenu() {
    while (true) {
        cout << "\n--- Algorithm Comparison ---" << endl;
        cout << "1. Sorting Algorithm Comparison" << endl;
        cout << "2. Searching Algorithm Comparison" << endl;
        cout << "3. BST vs AVL Comparison" << endl;
        cout << "4. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;

        int choice = readChoice(1, 4);
        if (choice == 1) compareSortingAlgorithms();
        else if (choice == 2) compareSearchingAlgorithms();
        else if (choice == 3) compareBSTAndAVL();
        else return;
    }
}

void Application::compareSortingAlgorithms() {
    cout << "\n1. Compare in Ascending Order" << endl;
    cout << "2. Compare in Descending Order" << endl;
    cout << "3. Back" << endl;
    int order = readChoice(1, 3);
    if (order == 3) return;
    bool ascending = (order == 1);

    if (!prepareDatasetCopy()) return;
    int size = workingDataManager.getSize();

    cout << "\n--- Sorting Algorithm Comparison ---" << endl;
    cout << "Every algorithm receives a fresh copy of the same "
         << size << " elements. Copying is not timed." << endl;
    cout << string(140, '-') << endl;
    cout << left << setw(16) << "Algorithm"
         << right << setw(12) << "Time (us)"
         << setw(13) << "Comparisons"
         << setw(12) << "Swaps"
         << setw(12) << "Moves"
         << "  " << left << setw(13) << "Best"
         << setw(15) << "Average"
         << setw(13) << "Worst"
         << setw(24) << "Auxiliary Space"
         << setw(9) << "Verified" << endl;
    cout << string(140, '-') << endl;

    for (int choice = 1; choice <= 7; ++choice) {
        prepareDatasetCopy(); // Fresh identical copy, outside timing.
        PerfStats stats;
        auto start = chrono::steady_clock::now();
        runSortByChoice(choice, ascending, workingDataManager.getData(),
                        size, stats);
        auto end = chrono::steady_clock::now();
        double executionTime =
            chrono::duration<double, micro>(end - start).count();
        bool verified = isSortedOrder(workingDataManager.getData(),
                                      size, ascending);

        cout << left << setw(16) << SORT_NAMES[choice]
             << right << setw(12) << fixed << setprecision(2) << executionTime
             << setw(13) << stats.comparisons
             << setw(12) << stats.swaps
             << setw(12) << stats.moves
             << "  " << left << setw(13) << SORT_COMPLEXITY[choice].best
             << setw(15) << SORT_COMPLEXITY[choice].average
             << setw(13) << SORT_COMPLEXITY[choice].worst
             << setw(24) << SORT_COMPLEXITY[choice].space
             << setw(9) << (verified ? "Yes" : "No") << endl;
    }
    cout << string(140, '-') << endl;
}

void Application::compareSearchingAlgorithms() {
    int target = readInteger("Enter target value to search: ");
    if (!prepareDatasetCopy()) return;

    // Binary Search requires sorted data, so one sorted copy is
    // prepared before timing and shared by all three searches.
    PerfStats preparationStats;
    MergeSort::sortAscending(workingDataManager.getData(),
                             workingDataManager.getSize(),
                             preparationStats);

    cout << "\n--- Searching Algorithm Comparison ---" << endl;
    cout << "All searches use the same sorted copy. Sorting it was "
            "preparation and is excluded from the search times." << endl;
    cout << "Sorted data: ";
    workingDataManager.display();
    cout << string(118, '-') << endl;
    cout << left << setw(26) << "Algorithm"
         << right << setw(12) << "Time (us)"
         << setw(13) << "Comparisons"
         << setw(10) << "Index"
         << "  " << left << setw(13) << "Best"
         << setw(13) << "Average"
         << setw(13) << "Worst"
         << setw(10) << "Space" << endl;
    cout << string(118, '-') << endl;

    int* data = workingDataManager.getData();
    int size = workingDataManager.getSize();
    for (int choice = 1; choice <= 3; ++choice) {
        PerfStats stats;
        stats.reset();
        auto start = chrono::steady_clock::now();
        int index;
        if (choice == 1) {
            index = LinearSearch::search(data, size, target, stats);
        } else if (choice == 2) {
            index = BinarySearch::iterativeSearch(data, size, target,
                                                  true, stats);
        } else {
            index = BinarySearch::recursiveSearch(data, 0, size - 1,
                                                  target, true, stats);
        }
        auto end = chrono::steady_clock::now();
        double executionTime =
            chrono::duration<double, micro>(end - start).count();

        cout << left << setw(26) << SEARCH_NAMES[choice]
             << right << setw(12) << fixed << setprecision(2) << executionTime
             << setw(13) << stats.comparisons
             << setw(10) << index
             << "  " << left << setw(13) << SEARCH_COMPLEXITY[choice].best
             << setw(13) << SEARCH_COMPLEXITY[choice].average
             << setw(13) << SEARCH_COMPLEXITY[choice].worst
             << setw(10) << SEARCH_COMPLEXITY[choice].space << endl;
    }
    cout << string(118, '-') << endl;
    cout << "Index -1 means the value was not found." << endl;
}

void Application::compareBSTAndAVL() {
    cout << "\n--- BST vs AVL Comparison ---" << endl;
    cout << "1. Use Current Array Data" << endl;
    cout << "2. Manual Values" << endl;
    cout << "3. Random Values" << endl;
    cout << "4. Sorted Sequence (1, 2, 3, ...)" << endl;
    cout << "5. Back" << endl;
    int choice = readChoice(1, 5);
    if (choice == 5) return;

    int* values = nullptr;
    int count = 0;

    if (choice == 1) {
        if (!prepareDatasetCopy()) return;
        count = workingDataManager.getSize();
        if (count > MAX_TREE_VALUES) {
            cout << "Tree comparison accepts at most " << MAX_TREE_VALUES
                 << " values." << endl;
            return;
        }
        values = new int[count];
        for (int i = 0; i < count; ++i) {
            values[i] = workingDataManager.getData()[i];
        }
    } else {
        count = readCount("Enter number of values: ", MAX_TREE_VALUES);
        if (count <= 0) return; // Input ended.
        values = new int[count];
        for (int i = 0; i < count; ++i) {
            if (choice == 2) {
                values[i] = readInteger("Enter value: ");
            } else if (choice == 3) {
                values[i] = rand() % 100;
            } else {
                values[i] = i + 1;
            }
        }
    }

    int target = readInteger("Enter value to search in both trees: ");

    // Separate tree instances receive exactly the same values.
    // Duplicate values are skipped by both trees.
    BinarySearchTree bst;
    AVLTree avl;
    int bstInserted = 0;
    int avlInserted = 0;

    auto bstStart = chrono::steady_clock::now();
    for (int i = 0; i < count; ++i) {
        if (bst.insert(values[i])) bstInserted++;
    }
    auto bstEnd = chrono::steady_clock::now();
    double bstInsertTime =
        chrono::duration<double, micro>(bstEnd - bstStart).count();

    auto avlStart = chrono::steady_clock::now();
    for (int i = 0; i < count; ++i) {
        if (avl.insert(values[i])) avlInserted++;
    }
    auto avlEnd = chrono::steady_clock::now();
    double avlInsertTime =
        chrono::duration<double, micro>(avlEnd - avlStart).count();

    int bstComparisons = 0;
    auto bstSearchStart = chrono::steady_clock::now();
    bool bstFound = bst.search(target, bstComparisons);
    auto bstSearchEnd = chrono::steady_clock::now();
    double bstSearchTime =
        chrono::duration<double, micro>(bstSearchEnd - bstSearchStart).count();

    int avlComparisons = 0;
    auto avlSearchStart = chrono::steady_clock::now();
    bool avlFound = avl.search(target, avlComparisons);
    auto avlSearchEnd = chrono::steady_clock::now();
    double avlSearchTime =
        chrono::duration<double, micro>(avlSearchEnd - avlSearchStart).count();

    cout << "\nInput values: [ ";
    for (int i = 0; i < count; ++i) {
        cout << values[i];
        if (i < count - 1) cout << ", ";
    }
    cout << " ]" << endl;
    delete[] values;

    cout << string(72, '-') << endl;
    cout << left << setw(28) << "Measure"
         << setw(22) << "BST" << setw(22) << "AVL" << endl;
    cout << string(72, '-') << endl;
    cout << left << setw(28) << "Inserted nodes"
         << setw(22) << bstInserted << setw(22) << avlInserted << endl;
    cout << left << setw(28) << "Tree height"
         << setw(22) << bst.getHeight() << setw(22) << avl.getHeight() << endl;
    cout << left << setw(28) << "Insertion time (us)"
         << setw(22) << fixed << setprecision(2) << bstInsertTime
         << setw(22) << avlInsertTime << endl;
    cout << left << setw(28) << "Search result"
         << setw(22) << (bstFound ? "Found" : "Not found")
         << setw(22) << (avlFound ? "Found" : "Not found") << endl;
    cout << left << setw(28) << "Search comparisons"
         << setw(22) << bstComparisons << setw(22) << avlComparisons << endl;
    cout << left << setw(28) << "Search time (us)"
         << setw(22) << fixed << setprecision(2) << bstSearchTime
         << setw(22) << avlSearchTime << endl;
    cout << left << setw(28) << "Rotations"
         << setw(22) << "N/A" << setw(22) << avl.getRotationCount() << endl;
    cout << left << setw(28) << "Insert/Search/Delete"
         << setw(22) << "Avg O(log n)" << setw(22) << "O(log n)" << endl;
    cout << left << setw(28) << "Worst case"
         << setw(22) << "O(n) if skewed" << setw(22) << "O(log n)" << endl;
    cout << string(72, '-') << endl;
    cout << "AVL stays balanced through rotations, so its height and "
            "search comparisons stay small even for sorted input." << endl;
}

void Application::showStackMenu() {
    int capacity = readCount("Enter stack capacity: ", MAX_ARRAY_SIZE);
    if (capacity <= 0) return; // Input ended.
    Stack stack(capacity);

    while (true) {
        cout << "\n--- Stack Operations ---" << endl;
        cout << "1. Push" << endl;
        cout << "2. Pop" << endl;
        cout << "3. Peek" << endl;
        cout << "4. Display" << endl;
        cout << "5. Count" << endl;
        cout << "6. Show Time & Space Complexity" << endl;
        cout << "7. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;

        int choice = readChoice(1, 7);
        int value;
        if (choice == 1) {
            value = readInteger("Enter value to push: ");
            if (stack.push(value)) cout << value << " pushed." << endl;
        } else if (choice == 2) {
            if (stack.pop(value)) cout << "Popped: " << value << endl;
        } else if (choice == 3) {
            if (stack.peek(value)) cout << "Top element: " << value << endl;
        } else if (choice == 4) {
            stack.display();
        } else if (choice == 5) {
            cout << "Elements in stack: " << stack.count() << endl;
        } else if (choice == 6) {
            cout << "\n--- Stack Complexity ---" << endl;
            cout << "Push / Pop / Peek: O(1)" << endl;
            cout << "Display          : O(n)" << endl;
            cout << "Space Complexity : O(n) for capacity n" << endl;
        } else {
            return;
        }
    }
}

void Application::showQueueMenu() {
    int capacity = readCount("Enter queue capacity: ", MAX_ARRAY_SIZE);
    if (capacity <= 0) return; // Input ended.
    Queue queue(capacity);

    while (true) {
        cout << "\n--- Queue Operations ---" << endl;
        cout << "1. Enqueue" << endl;
        cout << "2. Dequeue" << endl;
        cout << "3. Front" << endl;
        cout << "4. Display" << endl;
        cout << "5. Count" << endl;
        cout << "6. Show Time & Space Complexity" << endl;
        cout << "7. Back to Main Menu" << endl;
        cout << "-----------------------" << endl;

        int choice = readChoice(1, 7);
        int value;
        if (choice == 1) {
            value = readInteger("Enter value to enqueue: ");
            if (queue.enqueue(value)) cout << value << " enqueued." << endl;
        } else if (choice == 2) {
            if (queue.dequeue(value)) cout << "Dequeued: " << value << endl;
        } else if (choice == 3) {
            if (queue.peekFront(value)) {
                cout << "Front element: " << value << endl;
            }
        } else if (choice == 4) {
            queue.display();
        } else if (choice == 5) {
            cout << "Elements in queue: " << queue.count() << endl;
        } else if (choice == 6) {
            cout << "\n--- Queue Complexity ---" << endl;
            cout << "Enqueue / Dequeue / Front: O(1) (circular array)" << endl;
            cout << "Display                  : O(n)" << endl;
            cout << "Space Complexity         : O(n) for capacity n" << endl;
        } else {
            return;
        }
    }
}

void Application::printLinkedListComplexity(int type) {
    if (type == 1) {
        cout << "\n--- Singly Linked List Complexity ---" << endl;
        cout << "Insert at Beginning : O(1)" << endl;
        cout << "Insert at End       : O(n)  (no tail pointer)" << endl;
        cout << "Insert at Position  : O(n)" << endl;
        cout << "Delete from Beginning: O(1)" << endl;
        cout << "Delete from End     : O(n)" << endl;
        cout << "Delete from Position: O(n)" << endl;
        cout << "Search              : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
    } else if (type == 2) {
        cout << "\n--- Doubly Linked List Complexity ---" << endl;
        cout << "Insert at Beginning : O(1)  (head pointer)" << endl;
        cout << "Insert at End       : O(1)  (tail pointer)" << endl;
        cout << "Insert at Position  : O(n)" << endl;
        cout << "Delete from Beginning: O(1)" << endl;
        cout << "Delete from End     : O(1)  (tail pointer)" << endl;
        cout << "Delete from Position: O(n)" << endl;
        cout << "Search              : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
    } else {
        cout << "\n--- Circular Linked List Complexity ---" << endl;
        cout << "Insert at Beginning : O(1)  (head and tail pointers)" << endl;
        cout << "Insert at End       : O(1)  (tail pointer)" << endl;
        cout << "Insert at Position  : O(n)" << endl;
        cout << "Delete from Beginning: O(1)" << endl;
        cout << "Delete from End     : O(n)  (node before tail is found)" << endl;
        cout << "Delete from Position: O(n)" << endl;
        cout << "Search              : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
    }
}

void Application::printTreeComplexity(int type, int height, int count,
                                      int rotations) {
    if (type == 1) {
        cout << "\n--- Binary Tree Complexity ---" << endl;
        cout << "Insert (level order): O(n)" << endl;
        cout << "Search              : O(n)" << endl;
        cout << "Traversals          : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
    } else if (type == 2) {
        cout << "\n--- Binary Search Tree Complexity ---" << endl;
        cout << "Insert/Search/Delete: Average O(log n), Worst O(n)" << endl;
        cout << "Traversals          : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
    } else if (type == 3) {
        cout << "\n--- AVL Tree Complexity ---" << endl;
        cout << "Insert/Search/Delete: O(log n) guaranteed" << endl;
        cout << "Traversals          : O(n)" << endl;
        cout << "Space Complexity    : O(n) for n nodes" << endl;
        cout << "Rotations so far    : " << rotations << endl;
    } else if (type == 4) {
        cout << "\n--- Min Heap Complexity ---" << endl;
        cout << "Insert              : O(log n)" << endl;
        cout << "Remove Minimum      : O(log n)" << endl;
        cout << "Get Minimum         : O(1)" << endl;
        cout << "Space Complexity    : O(n) for n elements" << endl;
    } else {
        cout << "\n--- Max Heap Complexity ---" << endl;
        cout << "Insert              : O(log n)" << endl;
        cout << "Remove Maximum      : O(log n)" << endl;
        cout << "Get Maximum         : O(1)" << endl;
        cout << "Space Complexity    : O(n) for n elements" << endl;
    }
    cout << "Current nodes       : " << count << endl;
    cout << "Current height      : " << height << endl;
}

void Application::printGraphComplexity(int type) {
    if (type == 1) {
        cout << "\n--- Adjacency Matrix Complexity ---" << endl;
        cout << "Add / Remove / Check Edge: O(1)" << endl;
        cout << "BFS / DFS           : O(V^2)" << endl;
        cout << "Dijkstra            : O(V^2)" << endl;
        cout << "Space Complexity    : O(V^2) for V vertices" << endl;
    } else {
        cout << "\n--- Adjacency List Complexity ---" << endl;
        cout << "Add Edge            : O(degree)  (duplicate check)" << endl;
        cout << "Remove / Check Edge : O(degree)" << endl;
        cout << "BFS / DFS           : O(V + E)" << endl;
        cout << "Dijkstra            : O(V^2) with simple arrays" << endl;
        cout << "Space Complexity    : O(V + E)" << endl;
    }
}
