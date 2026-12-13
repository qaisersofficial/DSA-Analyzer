# Merge Sort

**Files:** `src/linear/array/sorting/MergeSort.h and MergeSort.cpp`

## What this module does

Merge sort first breaks the array into small pieces. A piece with one value is already sorted. Then it joins two pieces at a time and keeps the joined part in sorted order. This joining step is called merging.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(data, size, stats)
- Declared function: sortDescending(data, size, stats)
- Declared function: Private merge and recursive helper functions

![Merge Sort header file flowchart](../../../../../docs/module-readmes/04-MergeSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Find the middle index
3. Sort the left half by recursion
4. Sort the right half by recursion
5. Copy both halves into temporary arrays
6. Compare the first values of both halves
7. Take the smaller value and count the move
8. Copy any remaining values
9. Is the full array joined?
10. Array is sorted

![Merge Sort cpp file flowchart](../../../../../docs/module-readmes/04-MergeSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Merge Sort combined flowchart](../../../../../docs/module-readmes/04-MergeSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`MergeSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: [42 17] [8 99 23] -> [17 42] [8 23 99] -> [8 17 23 42 99]
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Sorting Result and Performance Report](../../../../../docs/module-readmes/04-MergeSort/04-sorting-result-performance-report.png)

*Figure 4: Sorting Result and Performance Report. Merge Sort in ascending order. The data [ 42, 17, 8, 99, 23, 4, 56, 31 ] becomes [ 4, 8, 17, 23, 31, 42, 56, 99 ]. The report shows 16 comparisons, 0 swaps and 48 moves, because Merge Sort copies values instead of swapping them.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/04-MergeSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Merge Sort row shows 16 comparisons, 0 swaps and 48 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
MergeSort(array, left, right)
    if left >= right
        return
    mid = (left + right) / 2
    MergeSort(array, left, mid)
    MergeSort(array, mid + 1, right)
    Merge(array, left, mid, right)  // join both halves in order
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n log n) |
| Average time | O(n log n) |
| Worst time | O(n log n) |
| Extra space | O(n) |

## Points to remember

- It needs extra memory for temporary arrays, so space is O(n).
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [MergeSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/MergeSort.h)
- [MergeSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/MergeSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/04-MergeSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/04-MergeSort/MergeSort-flowcharts.drawio)
