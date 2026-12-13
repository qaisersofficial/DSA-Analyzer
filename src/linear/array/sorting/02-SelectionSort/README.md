# Selection Sort

**Files:** `src/linear/array/sorting/SelectionSort.h and SelectionSort.cpp`

## What this module does

Selection sort divides the array into two parts in its mind. The left part is sorted and the right part is not. In every round it finds the smallest value in the right part and puts it at the start of that part. For descending order it finds the biggest value.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(data, size, stats)
- Declared function: sortDescending(data, size, stats)

![Selection Sort header file flowchart](../../../../../docs/module-readmes/02-SelectionSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Take the first unsorted position i
3. Assume data[i] is the best value
4. Check the remaining values one by one
5. Is a smaller value found?
6. Remember its index
7. Swap it with data[i] and count the swap
8. Move i one step forward
9. Are all positions done?
10. Array is sorted

![Selection Sort cpp file flowchart](../../../../../docs/module-readmes/02-SelectionSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Selection Sort combined flowchart](../../../../../docs/module-readmes/02-SelectionSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`SelectionSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: 42 17 8 99 23 -> 8 17 42 99 23 -> 8 17 23 99 42 -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/02-SelectionSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Selection Sort is option 3 for ascending order and option 4 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/02-SelectionSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Selection Sort row shows 28 comparisons, 4 swaps and 12 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
SelectionSort(array, size)
    for i = 0 to size - 2
        smallest = i
        for j = i + 1 to size - 1
            if array[j] < array[smallest]
                smallest = j
        swap array[i] and array[smallest]
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n²) |
| Average time | O(n²) |
| Worst time | O(n²) |
| Extra space | O(1) |

## Points to remember

- It checks the full remaining part every time, so even sorted data takes O(n²) comparisons.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [SelectionSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/SelectionSort.h)
- [SelectionSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/SelectionSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/02-SelectionSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/02-SelectionSort/SelectionSort-flowcharts.drawio)
