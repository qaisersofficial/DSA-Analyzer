# Quick Sort

**Files:** `src/linear/array/sorting/QuickSort.h and QuickSort.cpp`

## What this module does

Quick sort picks the last value as pivot. It moves smaller values to the left side of the pivot and bigger values to the right side. After this partition step, the pivot is at its correct place. Then both sides are sorted in the same way.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(arr, size, stats)
- Declared function: sortDescending(arr, size, stats)
- Declared function: Private quickSort and partition helper functions

![Quick Sort header file flowchart](../../../../../docs/module-readmes/05-QuickSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Take the last value as pivot
3. Check each value against the pivot
4. Is the value smaller than the pivot?
5. Move it to the left side; count only a real swap
6. Put the pivot at its correct index
7. Sort the smaller side by recursion
8. Repeat the steps for the larger side in a loop
9. Array is sorted

> The flowcharts show steps 7 and 8 as two recursive sorts. The code does the same work, but recurses only into the smaller side and loops over the larger one, so sorted input cannot overflow the call stack.

![Quick Sort cpp file flowchart](../../../../../docs/module-readmes/05-QuickSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Quick Sort combined flowchart](../../../../../docs/module-readmes/05-QuickSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`QuickSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: Pivot 23: 42 17 8 99 23 -> 17 8 23 99 42 -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/05-QuickSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Quick Sort is option 7 for ascending order and option 8 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/05-QuickSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Quick Sort row shows 15 comparisons, 8 swaps and 24 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
QuickSort(array, low, high)
    while low < high
        pivotIndex = Partition(array, low, high)
        if left side is smaller than right side
            QuickSort(array, low, pivotIndex - 1)
            low = pivotIndex + 1
        else
            QuickSort(array, pivotIndex + 1, high)
            high = pivotIndex - 1

Partition(array, low, high)
    pivot = array[high]
    i = low - 1
    for j = low to high - 1
        if array[j] < pivot
            i = i + 1
            swap array[i] and array[j]
    swap array[i + 1] and array[high]
    return i + 1
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n log n) |
| Average time | O(n log n) |
| Worst time | O(n²) |
| Extra space | O(log n) |

## Points to remember

- Sorted data is the worst case here because the pivot is always the last value.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [QuickSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/QuickSort.h)
- [QuickSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/QuickSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/05-QuickSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/05-QuickSort/QuickSort-flowcharts.drawio)
