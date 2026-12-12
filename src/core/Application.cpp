#include "PerfStats.h"
#include "Application.h"
#include "linear/array/searching/LinearSearch.h"
#include "linear/array/searching/BinarySearch.h"
#include "linear/linkedlist/SinglyLinkedList.h"
#include "linear/linkedlist/DoublyLinkedList.h"
#include "linear/linkedlist/CircularLinkedList.h"
#include "../nonlinear/tree/BinaryTree.h"
#include "../nonlinear/tree/BinarySearchTree.h"
#include "../nonlinear/tree/AVLTree.h"
#include "../nonlinear/tree/MinHeap.h"
#include "../nonlinear/tree/MaxHeap.h"
#include "../nonlinear/graph/GraphMatrix.h"
#include "../nonlinear/graph/GraphList.h"
#include <iostream>

using namespace std;

Application::Application() {
    // Seed random number generator once at startup
    srand(time(0));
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
        cout << "7. Exit" << endl;
        cout << "========================================" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 7) {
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
        cout << "5. Generate Descending Sequence (N, N-1...)" << endl;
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
    PerfStats stats;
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
            index = LinearSearch::search(data, size, target, stats);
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
                    index = BinarySearch::iterativeSearch(data, size, target, isSortedAsc, stats);
                else
                    index = BinarySearch::recursiveSearch(data, 0, size - 1, target, isSortedAsc, stats);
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

        if (!(cin >> choice)) {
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
                    int sChoice, val;
                    while (true) {
                        cout << "\n--- Singly Linked List Operations ---" << endl;
                        cout << "1. Insert at Beginning" << endl;
                        cout << "2. Insert at End" << endl;
                        cout << "3. Delete from Beginning" << endl;
                        cout << "4. Delete from End" << endl;
                        cout << "5. Search a Value" << endl;
                        cout << "6. Display List" << endl;
                        cout << "7. Count Nodes" << endl;
                        cout << "8. Back" << endl;
                        cout << "-----------------------" << endl;
                        cout << "Enter your choice: ";
                        if (!(cin >> sChoice)) { cin.clear(); cin.ignore(1000, '\n'); continue; }
                        if (sChoice == 8) break;
                        switch (sChoice) {
                            case 1: cout << "Enter value: "; cin >> val; list.insertAtBeginning(val); break;
                            case 2: cout << "Enter value: "; cin >> val; list.insertAtEnd(val); break;
                            case 3: list.deleteFromBeginning(); break;
                            case 4: list.deleteFromEnd(); break;
                            case 5: cout << "Enter value to search: "; cin >> val;
                                    if (list.search(val)) cout << "Value found." << endl;
                                    else cout << "Value not found." << endl; break;
                            case 6: list.display(); break;
                            case 7: cout << "Node count: " << list.countNodes() << endl; break;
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
    int choice, val;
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
        cout << "9. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 9) break;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtBeginning(val);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtEnd(val);
                break;
            case 3:
                list.deleteFromBeginning();
                break;
            case 4:
                list.deleteFromEnd();
                break;
            case 5:
                cout << "Enter value to search: ";
                cin >> val;
                if (list.search(val)) cout << "Value found." << endl;
                else cout << "Value not found." << endl;
                break;
            case 6:
                list.displayForward();
                break;
            case 7:
                list.displayBackward();
                break;
            case 8:
                cout << "Node count: " << list.countNodes() << endl;
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showCircularLinkedListMenu() {
    CircularLinkedList list;
    int choice, val;
    while (true) {
        cout << "\n--- Circular Linked List Operations ---" << endl;
        cout << "1. Insert at Beginning" << endl;
        cout << "2. Insert at End" << endl;
        cout << "3. Delete from Beginning" << endl;
        cout << "4. Delete from End" << endl;
        cout << "5. Search a Value" << endl;
        cout << "6. Display List" << endl;
        cout << "7. Count Nodes" << endl;
        cout << "8. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 8) break;

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtBeginning(val);
                break;
            case 2:
                cout << "Enter value: ";
                cin >> val;
                list.insertAtEnd(val);
                break;
            case 3:
                list.deleteFromBeginning();
                break;
            case 4:
                list.deleteFromEnd();
                break;
            case 5:
                cout << "Enter value to search: ";
                cin >> val;
                if (list.search(val)) cout << "Value found." << endl;
                else cout << "Value not found." << endl;
                break;
            case 6:
                list.display();
                break;
            case 7:
                cout << "Node count: " << list.countNodes() << endl;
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

        if (!(cin >> choice)) {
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
        cout << "7. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 7) break;

        // Check if heap is empty (for operations requiring it)
        if (choice != 1 && choice != 6 && heap.countElements() == 0) {
            cout << "Heap is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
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
                cout << "Count: ";
                cin >> count;
                heap.generateRandom(count);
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
        cout << "7. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 7) break;

        // Check if heap is empty (for operations requiring it)
        if (choice != 1 && choice != 6 && heap.countElements() == 0) {
            cout << "Heap is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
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
                cout << "Count: ";
                cin >> count;
                heap.generateRandom(count);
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
        cout << "10. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 10) break;

        // Check if tree is empty
        if (choice != 1 && choice != 2 && choice != 8 && choice != 9 && avl.countNodes() == 0) {
            cout << "AVL Tree is empty." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value: ";
                cin >> val;
                if (avl.insert(val)) cout << "Inserted." << endl;
                else cout << "Duplicate." << endl;
                break;
            case 2:
                cout << "Count: ";
                cin >> count;
                avl.generateRandom(count);
                break;
            case 3:
                cout << "Value: ";
                cin >> val;
                if (avl.search(val)) cout << "Found." << endl;
                else cout << "Not found." << endl;
                break;
            case 4:
                cout << "Value: ";
                cin >> val;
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
        cout << "9. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 9) break;

        // Check if tree is empty for operations that require it
        if (choice != 1 && choice != 2 && choice != 8 && bst.countNodes() == 0) {
            cout << "Tree is empty. Please insert a node first." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                if (bst.insert(val)) cout << "Value inserted successfully." << endl;
                else cout << "Value already exists or could not be inserted." << endl;
                break;
            case 2:
                cout << "Enter number of nodes to generate: ";
                cin >> count;
                bst.generateRandom(count);
                break;
            case 3:
                cout << "Enter value to search: ";
                cin >> val;
                if (bst.search(val)) cout << "Value found in BST." << endl;
                else cout << "Value not found in BST." << endl;
                break;
            case 4:
                cout << "Enter value to delete: ";
                cin >> val;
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
        cout << "8. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 8) break;

        // Check if tree is empty for operations that require it (excluding Insert and Generate)
        if (choice != 1 && choice != 2 && choice != 7 && tree.countNodes() == 0) {
            cout << "Tree is empty. Please insert a node first." << endl;
            continue;
        }

        switch (choice) {
            case 1:
                cout << "Enter value to insert: ";
                cin >> val;
                tree.insert(val);
                break;
            case 2:
                cout << "Enter number of nodes to generate: ";
                cin >> count;
                tree.generateRandom(count);
                break;
            case 3:
                cout << "Enter value to search: ";
                cin >> val;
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

        if (!(cin >> choice)) {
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
    int vertices, choice, src, dest, edges, startVertex;
    cout << "Enter number of vertices: ";
    cin >> vertices;
    if (vertices <= 0) {
        cout << "Invalid number of vertices." << endl;
        return;
    }
    GraphMatrix graph(vertices);

    while (true) {
        cout << "\n--- Adjacency Matrix Operations ---" << endl;
        cout << "1. Add Edge" << endl;
        cout << "2. Display Graph" << endl;
        cout << "3. Check Edge" << endl;
        cout << "4. Generate Random Graph" << endl;
        cout << "5. BFS Traversal" << endl;
        cout << "6. DFS Traversal" << endl;
        cout << "7. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 7) break;

        switch (choice) {
            case 1:
                cout << "Enter source vertex (0 to " << vertices-1 << "): ";
                cin >> src;
                cout << "Enter destination vertex (0 to " << vertices-1 << "): ";
                cin >> dest;
                graph.addEdge(src, dest);
                break;
            case 2:
                graph.display();
                break;
            case 3:
                cout << "Enter source vertex: ";
                cin >> src;
                cout << "Enter destination vertex: ";
                cin >> dest;
                if (graph.checkEdge(src, dest)) cout << "Edge exists." << endl;
                else cout << "Edge does not exist." << endl;
                break;
            case 4:
                cout << "Enter number of random edges to generate: ";
                cin >> edges;
                graph.generateRandom(edges);
                break;
            case 5:
                cout << "Enter starting vertex (0 to " << vertices-1 << "): ";
                cin >> startVertex;
                graph.BFS(startVertex);
                break;
            case 6:
                cout << "Enter starting vertex (0 to " << vertices-1 << "): ";
                cin >> startVertex;
                graph.DFS(startVertex);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}

void Application::showGraphListMenu() {
    int vertices, choice, src, dest, edges, startVertex;
    cout << "Enter number of vertices: ";
    cin >> vertices;
    if (vertices <= 0) {
        cout << "Invalid number of vertices." << endl;
        return;
    }
    GraphList graph(vertices);

    while (true) {
        cout << "\n--- Adjacency List Operations ---" << endl;
        cout << "1. Add Edge" << endl;
        cout << "2. Display Graph" << endl;
        cout << "3. Check Edge" << endl;
        cout << "4. Generate Random Graph" << endl;
        cout << "5. BFS Traversal" << endl;
        cout << "6. DFS Traversal" << endl;
        cout << "7. Back" << endl;
        cout << "-----------------------" << endl;
        cout << "Enter your choice: ";

        if (!(cin >> choice)) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(1000, '\n');
            continue;
        }

        if (choice == 7) break;

        switch (choice) {
            case 1:
                cout << "Enter source vertex (0 to " << vertices-1 << "): ";
                cin >> src;
                cout << "Enter destination vertex (0 to " << vertices-1 << "): ";
                cin >> dest;
                graph.addEdge(src, dest);
                break;
            case 2:
                graph.display();
                break;
            case 3:
                cout << "Enter source vertex: ";
                cin >> src;
                cout << "Enter destination vertex: ";
                cin >> dest;
                if (graph.checkEdge(src, dest)) cout << "Edge exists." << endl;
                else cout << "Edge does not exist." << endl;
                break;
            case 4:
                cout << "Enter number of random edges to generate: ";
                cin >> edges;
                graph.generateRandom(edges);
                break;
            case 5:
                cout << "Enter starting vertex (0 to " << vertices-1 << "): ";
                cin >> startVertex;
                graph.BFS(startVertex);
                break;
            case 6:
                cout << "Enter starting vertex (0 to " << vertices-1 << "): ";
                cin >> startVertex;
                graph.DFS(startVertex);
                break;
            default:
                cout << "Invalid." << endl;
        }
    }
}