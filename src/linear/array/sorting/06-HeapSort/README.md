# Heap Sort

**Files:** `src/linear/array/sorting/HeapSort.h and HeapSort.cpp`

## What this module does

Heap sort first changes the array into a heap. In a max heap, the biggest value is at the root. It sends the root to the end, makes the heap smaller, and fixes the heap again. Repeating this gives sorted data.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(arr, size, stats)
- Declared function: sortDescending(arr, size, stats)
- Declared function: Private heapifyMax and heapifyMin helper functions

![Heap Sort header file flowchart](../../../../../docs/module-readmes/06-HeapSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Build a heap from the array
3. Swap the root with the last heap value
4. Reduce the heap size by one
5. Heapify the root to fix the heap order
6. Is the heap empty?
7. Array is sorted

![Heap Sort cpp file flowchart](../../../../../docs/module-readmes/06-HeapSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Heap Sort combined flowchart](../../../../../docs/module-readmes/06-HeapSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`HeapSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: 42 17 8 99 23 -> heap: 99 42 8 17 23 -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/06-HeapSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Heap Sort is option 11 for ascending order and option 12 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/06-HeapSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Heap Sort row shows 28 comparisons, 20 swaps and 60 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
HeapSort(array, size)
    for i = size / 2 - 1 down to 0
        Heapify(array, size, i)      // build max heap
    for end = size - 1 down to 1
        swap array[0] and array[end]
        Heapify(array, end, 0)       // fix the smaller heap
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n log n) |
| Average time | O(n log n) |
| Worst time | O(n log n) |
| Extra space | O(1) |

## Points to remember

- Ascending order uses a max heap. Descending order uses a min heap.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [HeapSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/HeapSort.h)
- [HeapSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/HeapSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/06-HeapSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/06-HeapSort/HeapSort-flowcharts.drawio)
