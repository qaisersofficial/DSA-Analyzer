# DSA Analyzer

A comprehensive C++ educational project implementing fundamental Data Structures and Algorithms. Built for university-level learning with beginner-friendly OOP design and manual memory management.

## Features

### Core Modules
- **Data Management**: Input, random/sequence generation, backup
- **Sorting Algorithms (7)**: Bubble, Selection, Insertion, Merge, Quick, Heap, Shell (asc/desc)
- **Searching Algorithms**: Linear, Iterative Binary, Recursive Binary
- **Linked Lists**: Singly, Doubly, Circular (position operations, random generation, search metrics)
- **Trees**: Binary Tree, Binary Search Tree, AVL Tree
- **Heaps**: Min Heap, Max Heap
- **Graphs**: Adjacency Matrix and Adjacency List; directed/undirected, weighted/unweighted, BFS, DFS, edge removal and Dijkstra shortest paths
- **Performance Analyzer**: Execution time (microseconds), comparisons, swaps, moves and best/average/worst/space complexity for sorting and searching
- **Algorithm Comparison**: All sorting algorithms, all searching algorithms, and BST vs AVL on identical input
- **Stack and Queue**: Manual-array implementations with overflow/underflow handling

### Design Principles
- No STL containers (pure dynamic arrays/pointers)
- Manual memory management with proper destructors
- Beginner-friendly C++ OOP style
- Separate header (.h) and implementation (.cpp) files
- Input validation and error handling throughout

## Project Structure

```
src/
├── core/                    # Application & Data Manager
├── linear/
│   ├── array/
│   │   ├── sorting/         # 7 sorting algorithms
│   │   └── searching/       # 3 searching algorithms
│   ├── linkedlist/          # Singly, Doubly, Circular
│   ├── stack/               # Manual-array stack
│   └── queue/               # Manual-array circular queue
└── nonlinear/
    ├── tree/                # Binary Tree, BST, AVL, Min/Max Heap
    └── graph/               # Adjacency Matrix, Adjacency List
```

## Complexity Summary

| Algorithm | Best | Average | Worst | Space | Stable |
|-----------|------|---------|-------|-------|--------|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) | No |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | Avg O(log n), Worst O(n) | No |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) | No |
| Shell Sort | O(n log n) | Gap-dependent | O(n²) | O(1) | No |
| Linear Search | O(1) | O(n) | O(n) | O(1) | - |
| Binary Search | O(1) | O(log n) | O(log n) | O(1) | - |

| Data Structure | Insert | Delete | Search | Space |
|----------------|--------|--------|--------|-------|
| Singly LL | O(1)/O(n) | O(1)/O(n) | O(n) | O(n) |
| Doubly LL | O(1) | O(1) | O(n) | O(n) |
| Circular LL | O(1) | O(1)/O(n) | O(n) | O(n) |
| Binary Tree | O(n) | - | O(n) | O(n) |
| BST | O(h) | O(h) | O(h) | O(n) |
| AVL Tree | O(log n) | O(log n) | O(log n) | O(n) |
| Min/Max Heap | O(log n) | O(log n) | O(n) | O(n) |
| Adj Matrix | O(1) | O(1) | O(1) | O(V²) |
| Adj List | O(1) | O(deg) | O(deg) | O(V+E) |

## Build & Run

```bash
# Clean and build
make clean && make

# Run the application
./dsa_analyzer
```

## Requirements
- C++17 compatible compiler (g++, clang++)
- Make

## Usage

1. Run the executable
2. Navigate menus using number inputs
3. Follow prompts for each operation
4. All operations include input validation

## Sample Workflow

```
Main Menu → Data Management → Manual Input → Transformation → Merge Sort Ascending
Main Menu → Tree Operations → AVL Tree → Insert → Display Tree Details (shows BF/Height)
Main Menu → Graph Operations → Adjacency List → Add Edge → BFS Traversal
```

## Educational Value

- Demonstrates pointer manipulation and dynamic memory
- Shows algorithm implementations without STL abstractions
- Covers fundamental CS curriculum data structures
- Clean separation of concerns (header/implementation)
- Menu-driven interface for interactive learning

## License

Educational project - University DSA coursework.

## Main Menu

```
1. Data Management
2. Searching Algorithms
3. Display Current Data
4. Linked List Operations
5. Tree Operations
6. Graph Operations
7. Performance Analyzer
8. Algorithm Comparison
9. Stack Operations
10. Queue Operations
11. Exit
```

## Performance Counting

- **Comparisons**: one check of an element against another element or the search target.
- **Swaps**: one exchange of two different positions. Self-swaps are not counted.
- **Moves**: one assignment of an element value; a swap is 3 moves.
- Counters are reset before every run.
- Array copying and preparation are outside the timed section.
- Every sorting algorithm in a comparison receives a fresh copy of identical input, and its output is verified.
- Binary Search returns the first occurrence of duplicate values while staying O(log n), and is rejected on unsorted data with an explanation.
- Bubble Sort uses early exit, so its best case is O(n).
- Shell Sort halves the gap (n/2, n/4, ...); its average case is gap-dependent, so no unsupported fixed average is displayed.
