# DSA Analyzer

A C++17 educational project that implements fundamental data structures and algorithms from scratch and measures how they behave. It ships as a menu-driven command-line program and as a single-file web app ([index.html](index.html)) with animations.

![Main menu and sorting algorithm comparison](screenshots/12-sorting-algorithm-comparison.png)

## Features

- **Data Management**: manual input, random and sequence generation, original-data backup
- **Sorting (7)**: Bubble, Selection, Insertion, Merge, Quick, Heap, Shell, in ascending or descending order
- **Searching (3)**: Linear, Iterative Binary, Recursive Binary
- **Linked Lists**: Singly, Doubly, Circular, with position operations, random generation and search metrics
- **Trees**: Binary Tree, Binary Search Tree, AVL Tree
- **Heaps**: Min Heap, Max Heap
- **Graphs**: Adjacency Matrix and Adjacency List; directed or undirected, weighted or unweighted; BFS, DFS, edge removal and Dijkstra shortest paths
- **Stack and Queue**: array implementations with overflow and underflow handling
- **Performance Analyzer**: execution time, comparisons, swaps, moves and complexity
- **Algorithm Comparison**: all sorts, all searches, and BST vs AVL on identical input

### Design principles

- No STL containers (only dynamic arrays and pointers)
- Manual memory management with destructors
- Beginner-friendly C++ OOP style
- Separate header (`.h`) and implementation (`.cpp`) files
- Input validation and size limits on every value the user types

## Getting started

### Command-line program

You need a C++17 compiler (g++ or clang++) and Make.

**Linux / macOS / Git Bash**

```bash
make
./dsa_analyzer
```

**Windows PowerShell (MinGW-w64 / MSYS2)**

```powershell
mingw32-make
.\dsa_analyzer.exe
```

Run `make clean` to remove build files. It needs a Unix-style shell (Linux, macOS, Git Bash or MSYS2).

### Web app

Open [index.html](index.html) in a modern browser. It needs no build step, server or internet connection.

### Main menu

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

### Sample workflow

```
Main Menu → Data Management → Random Data → Transformation → Merge Sort Ascending
Main Menu → Tree Operations → AVL Tree → Insert → Display Tree Details (shows height and balance factor)
Main Menu → Graph Operations → Adjacency List → Add Edge → BFS Traversal
```

### Which data gets analyzed

| Where | Input used |
|---|---|
| Transformation menu, Searching menu, Searching Performance | Current data |
| Sorting Performance, Algorithm Comparison, BST vs AVL "current array" | Fresh copy of the original data (current data if there is no original) |

The original data is the last array created by manual input or random generation. Ascending and descending sequences change the current data only.

### Input limits

| Input | C++ program | Web app |
|---|---|---|
| Array size | 100,000 | 100,000 |
| Tree and heap values | 10,000 | 31 random values; 5,000 in BST vs AVL |
| Graph vertices | 1,000 | 12 |
| Linked list random values | 100,000 | 30 |
| Stack and queue capacity | 100,000 | 15 |

The C++ limits are defined in [src/core/Limits.h](src/core/Limits.h). Large inputs are slow with the O(n²) sorts.

## Complexity summary

| Algorithm | Best | Average | Worst | Auxiliary space | Stable |
|---|---|---|---|---|---|
| Bubble Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Selection Sort | O(n²) | O(n²) | O(n²) | O(1) | No |
| Insertion Sort | O(n) | O(n²) | O(n²) | O(1) | Yes |
| Merge Sort | O(n log n) | O(n log n) | O(n log n) | O(n) | Yes |
| Quick Sort | O(n log n) | O(n log n) | O(n²) | O(log n) | No |
| Heap Sort | O(n log n) | O(n log n) | O(n log n) | O(1) | No |
| Shell Sort | O(n log n) | Gap-dependent | O(n²) | O(1) | No |
| Linear Search | O(1) | O(n) | O(n) | O(1) | - |
| Iterative Binary Search | O(log n) | O(log n) | O(log n) | O(1) | - |
| Recursive Binary Search | O(log n) | O(log n) | O(log n) | O(log n) | - |

| Data structure | Insert | Delete | Search | Space |
|---|---|---|---|---|
| Singly Linked List | O(1) at head, O(n) elsewhere | O(1) at head, O(n) elsewhere | O(n) | O(n) |
| Doubly Linked List | O(1) at ends, O(n) by position | O(1) at ends, O(n) by position | O(n) | O(n) |
| Circular Linked List | O(1) at ends, O(n) by position | O(1) at head, O(n) elsewhere | O(n) | O(n) |
| Stack / Queue | O(1) | O(1) | - | O(n) |
| Binary Tree | O(n) | - | O(n) | O(n) |
| BST (h = height) | O(h) | O(h) | O(h) | O(n) |
| AVL Tree | O(log n) | O(log n) | O(log n) | O(n) |
| Min / Max Heap | O(log n) | O(log n) (root) | O(1) root only | O(n) |
| Graph, Adjacency Matrix | O(1) edge | O(1) edge | O(1) edge check | O(V²) |
| Graph, Adjacency List | O(degree) edge | O(degree) edge | O(degree) edge check | O(V + E) |

## Performance counting

- **Comparisons**: one check of an element against another element or the search target.
- **Swaps**: one exchange of two different positions. Self-swaps are not counted.
- **Moves**: one assignment of an element value; a swap is 3 moves.
- Counters are reset before every run.
- Array copying, preparation and screen output are outside the timed section.
- Every sorting algorithm in a comparison receives a fresh copy of identical input, and its output is verified.
- Binary Search returns the first occurrence of duplicate values and is rejected on unsorted data with an explanation. Because it keeps searching after a match, its best case is O(log n).
- Bubble Sort exits early, so its best case is O(n).
- Quick Sort recurses only into the smaller partition, so sorted input is slow (O(n²)) but does not overflow the stack.
- Shell Sort halves the gap (n/2, n/4, ...); its average case depends on the gap sequence, so no fixed average is shown.
- Single-run times for small inputs are noisy. Compare counters, or use larger inputs.

## Screenshots

Captured from the command-line program in VS Code. They predate the latest review, so a few complexity labels differ from the current output (Quick Sort space, Binary Search best case).

**Sorting performance report**

![Merge Sort performance report](screenshots/09-sorting-performance-report.png)

**BST vs AVL on sorted input**: compare tree height and search comparisons.

![BST vs AVL comparison](screenshots/14-bst-vs-avl-comparison.png)

**AVL tree details**

![AVL tree node table and complexity](screenshots/25-avl-tree-details-and-complexity.png)

**Dijkstra shortest paths**

![Dijkstra shortest path output](screenshots/31-graph-matrix-dijkstra.png)

<details>
<summary><strong>More screenshots</strong>: linked list, heap, stack and queue</summary>

![Singly linked list random generation and complexity](screenshots/17-singly-random-and-complexity.png)

![Min heap display and complexity](screenshots/26-min-heap-random-and-complexity.png)

![Stack operations](screenshots/35-stack-operations.png)

![Queue operations](screenshots/36-queue-operations.png)

</details>

The full set is in the [screenshots](screenshots/) folder.

## Project structure

```
index.html                   # Web app
Makefile
screenshots/                 # Program output
docs/module-readmes/         # One guide per module, with flowcharts
src/
├── main.cpp
├── core/                    # Application, DataManager, PerfStats, Limits
├── linear/
│   ├── array/
│   │   ├── sorting/         # 7 sorting algorithms
│   │   └── searching/       # Linear and Binary Search
│   ├── linkedlist/          # Singly, Doubly, Circular
│   ├── stack/               # Array stack
│   └── queue/               # Circular-array queue
└── nonlinear/
    ├── tree/                # Binary Tree, BST, AVL, Min/Max Heap
    └── graph/               # Adjacency Matrix, Adjacency List
```

Start with the [module notes](docs/module-readmes/README.md) for flowcharts, pseudocode and examples for each module.

## Future directions

Planned or suggested work, not yet implemented:

- **Automated tests** for every algorithm and data structure, including empty, single-element, duplicate and already-sorted inputs.
- **Continuous integration** that builds with warnings as errors on Linux, macOS and Windows.
- **Stronger memory safety**: AddressSanitizer in CI, and copy constructors and assignment operators (or deleted copies) for classes that own raw pointers.
- **Better measurements**: repeat each run, report the median, and export results to CSV for charting.
- **More algorithms**: Counting and Radix Sort, randomized or median-of-three Quick Sort, more Shell Sort gap sequences, hash tables, Kruskal's and Prim's algorithms, and a heap-based Dijkstra.
- **Web app**: split logic and interface into separate files, test the JavaScript against the C++ results, and publish it with GitHub Pages.
- **Documentation**: generate the duplicated module READMEs from one source, and refresh the screenshots and flowcharts.

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md).

# Live Link
[Click Me](https://dsa-analyzer.netlify.app/)

## License

Released under the [MIT License](LICENSE). Built as university DSA coursework.
