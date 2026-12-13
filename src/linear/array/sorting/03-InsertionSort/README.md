# Insertion Sort

**Files:** `src/linear/array/sorting/InsertionSort.h and InsertionSort.cpp`

## What this module does

Insertion sort works like sorting cards in hand. It picks one value, shifts bigger values to the right, and puts the picked value in the empty place. The left side stays sorted after every step.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(data, size, stats)
- Declared function: sortDescending(data, size, stats)

![Insertion Sort header file flowchart](../../../../../docs/module-readmes/03-InsertionSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Pick the next value as key
3. Look at the value before the key
4. Is it bigger than the key?
5. Shift it one place to the right; count 1 move
6. Move one step back and check again
7. Put the key in the empty place
8. Are all values picked?
9. Array is sorted

![Insertion Sort cpp file flowchart](../../../../../docs/module-readmes/03-InsertionSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Insertion Sort combined flowchart](../../../../../docs/module-readmes/03-InsertionSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`InsertionSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: 42 17 8 99 23 -> 17 42 8 99 23 -> 8 17 42 99 23 -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/03-InsertionSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Insertion Sort is option 5 for ascending order and option 6 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/03-InsertionSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Insertion Sort row shows 18 comparisons, 0 swaps and 28 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
InsertionSort(array, size)
    for i = 1 to size - 1
        key = array[i]
        j = i - 1
        while j >= 0 and array[j] > key
            array[j + 1] = array[j]   // shift right
            j = j - 1
        array[j + 1] = key
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n) |
| Average time | O(n²) |
| Worst time | O(n²) |
| Extra space | O(1) |

## Points to remember

- It is very fast on data that is already sorted or almost sorted.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [InsertionSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/InsertionSort.h)
- [InsertionSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/InsertionSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/03-InsertionSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/03-InsertionSort/InsertionSort-flowcharts.drawio)
