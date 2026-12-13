# Bubble Sort

**Files:** `src/linear/array/sorting/BubbleSort.h and BubbleSort.cpp`

## What this module does

Bubble sort compares two values that sit next to each other. If they are in the wrong order, it swaps them. After one full pass, the biggest value reaches the end. The same work repeats for the remaining part. If one full pass finishes with no swap, the data is already sorted, so the function stops early.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(data, size, stats)
- Declared function: sortDescending(data, size, stats)

![Bubble Sort header file flowchart](../../../../../docs/module-readmes/01-BubbleSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Start the outer loop for passes
3. Set swapped = false for this pass
4. Compare data[j] and data[j + 1]; add 1 comparison
5. Are they in the wrong order?
6. Swap them; add 1 swap and 3 moves; set swapped = true
7. Move j to the next pair
8. Is this pass finished?
9. Was any swap made in this pass?
10. Start the next pass on the smaller remaining part
11. Stop because the data is sorted

![Bubble Sort cpp file flowchart](../../../../../docs/module-readmes/01-BubbleSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Bubble Sort combined flowchart](../../../../../docs/module-readmes/01-BubbleSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`BubbleSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: 42 17 8 99 23 -> 17 42 8 23 99 -> 17 8 23 42 99 -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/01-BubbleSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Bubble Sort is option 1 for ascending order and option 2 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/01-BubbleSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Bubble Sort row shows 27 comparisons, 14 swaps and 42 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
BubbleSort(array, size)
    for pass = 0 to size - 2
        swapped = false
        for j = 0 to size - pass - 2
            if array[j] > array[j + 1]
                swap array[j] and array[j + 1]
                swapped = true
        if swapped is false
            stop        // data is already sorted
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n) |
| Average time | O(n²) |
| Worst time | O(n²) |
| Extra space | O(1) |

## Points to remember

- Sorted data needs only n-1 comparisons because of the early stop.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [BubbleSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/BubbleSort.h)
- [BubbleSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/BubbleSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/01-BubbleSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/01-BubbleSort/BubbleSort-flowcharts.drawio)
