# Shell Sort

**Files:** `src/linear/array/sorting/ShellSort.h and ShellSort.cpp`

## What this module does

Shell sort is a better form of insertion sort. It first compares values that are far apart. The distance is called the gap. The gap becomes half again and again. In the last step the gap is 1, which is normal insertion sort on nearly sorted data.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The header only declares the class and its functions. It has no sorting code.
- Both functions are static, so we call them with the class name. No object is needed.
- Each function receives the array, the size, and PerfStats for counting.
- Declared function: sortAscending(arr, size, stats)
- Declared function: sortDescending(arr, size, stats)

![Shell Sort header file flowchart](../../../../../docs/module-readmes/07-ShellSort/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The cpp file has the real sorting work for both orders.
- Counters are reset at the start, so old numbers never mix with a new run.
- Every comparison, real swap and move is counted where it happens.
- The array is sorted in place. The caller gives a fresh copy when the original data must stay safe.

### Step by step working

1. Reset comparisons, swaps and moves
2. Set gap = size / 2
3. Take values that are gap distance apart
4. Shift bigger values by gap places
5. Put the key at its correct place
6. Make the gap half
7. Is the gap zero?
8. Array is sorted

![Shell Sort cpp file flowchart](../../../../../docs/module-readmes/07-ShellSort/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Shell Sort combined flowchart](../../../../../docs/module-readmes/07-ShellSort/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`ShellSort-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Input:  [ 42, 17, 8, 99, 23 ]
Working: Gap 2: 42 17 8 99 23 -> 8 17 42 99 23; Gap 1: -> 8 17 23 42 99
Output: [ 8, 17, 23, 42, 99 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Transformation Menu](../../../../../docs/module-readmes/07-ShellSort/03-transformation-menu.png)

*Figure 3: Transformation Menu. The Transformation Menu of our project. Shell Sort is option 13 for ascending order and option 14 for descending order.*

![Sorting Algorithm Comparison](../../../../../docs/module-readmes/07-ShellSort/12-sorting-algorithm-comparison.png)

*Figure 12: Sorting Algorithm Comparison. All seven sorting algorithms run on the same 8 elements. In this run the Shell Sort row shows 20 comparisons, 0 swaps and 42 moves, and the output is verified. This screenshot predates a fix: Quick Sort auxiliary space is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
ShellSort(array, size)
    gap = size / 2
    while gap > 0
        for i = gap to size - 1
            key = array[i]
            j = i
            while j >= gap and array[j - gap] > key
                array[j] = array[j - gap]
                j = j - gap
            array[j] = key
        gap = gap / 2
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(n log n) |
| Average time | Depends on gap |
| Worst time | O(n²) |
| Extra space | O(1) |

## Points to remember

- In this project the gap is halved every time: n/2, n/4, and so on.
- Empty and one-element arrays need no work and return safely.
- Negative and duplicate values sort in the same way as other values.

## Code on GitHub

See the real code of this module in our project repository:

- [ShellSort.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/ShellSort.h)
- [ShellSort.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/sorting/ShellSort.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/07-ShellSort/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/07-ShellSort/ShellSort-flowcharts.drawio)
