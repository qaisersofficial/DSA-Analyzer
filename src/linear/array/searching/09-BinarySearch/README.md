# Binary Search

**Files:** `src/linear/array/searching/BinarySearch.h and BinarySearch.cpp`

## What this module does

Binary search only works on sorted data. It checks the middle value. If the target is smaller, the right half is left. If the target is bigger, the left half is left. Half of the data is removed in every step, so it is much faster than linear search on big data. This project has both iterative and recursive forms, and both return the first index when duplicates are present.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- iterativeSearch(arr, size, target, ascending, stats) uses a loop.
- recursiveSearch(arr, low, high, target, ascending, stats) calls itself.
- The ascending flag tells the function which order the data is in.
- Both return the first matching index, or -1.

![Binary Search header file flowchart](../../../../../docs/module-readmes/09-BinarySearch/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The middle index is found with low + (high - low) / 2.
- One comparison is counted for each middle value checked.
- On a match, the index is saved and the left side is checked again for an earlier duplicate.
- The recursive function does not reset counters, because it calls itself. The caller resets them once.

### Step by step working

1. Set low = 0 and high = size - 1
2. Find the middle index and count 1 comparison
3. Is the middle value equal to the target?
4. Save the index and search the left side for an earlier copy
5. Is the target on the right side?
6. Move low or high to remove half the data
7. Is low greater than high?
8. Return the saved index or -1

![Binary Search cpp file flowchart](../../../../../docs/module-readmes/09-BinarySearch/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Binary Search combined flowchart](../../../../../docs/module-readmes/09-BinarySearch/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`BinarySearch-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Data: [ 8, 17, 23, 42, 99 ]
Target: 42
Middle checks: 23, then 42
Result: Value found at index 3
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Searching Menu](../../../../../docs/module-readmes/09-BinarySearch/05-searching-menu.png)

*Figure 5: Searching Menu. The Searching Menu of our project. Iterative Binary Search is option 2 and Recursive Binary Search is option 3.*

![Searching Algorithm Comparison](../../../../../docs/module-readmes/09-BinarySearch/13-searching-algorithm-comparison.png)

*Figure 13: Searching Algorithm Comparison. All three searches look for 56 in the same sorted data. Both Binary Searches find it at index 6 in only 3 comparisons, because they check the middle value and throw away half of the data each time. This screenshot predates a fix: the Binary Search best case is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
BinarySearch(array, size, target)   // array must be sorted
    low = 0
    high = size - 1
    result = -1
    while low <= high
        mid = low + (high - low) / 2
        if array[mid] == target
            result = mid
            high = mid - 1      // check left side for first copy
        else if array[mid] < target
            low = mid + 1
        else
            high = mid - 1
    return result
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(log n) |
| Average time | O(log n) |
| Worst time | O(log n) |
| Extra space | Iterative O(1), recursive O(log n) |

## Points to remember

- Unsorted data is rejected with a clear message in the menu.
- Duplicates return the first index and still take O(log n) time.
- The search continues after a match to find the first copy, so even the best case is O(log n).

## Code on GitHub

See the real code of this module in our project repository:

- [BinarySearch.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/searching/BinarySearch.h)
- [BinarySearch.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/searching/BinarySearch.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/09-BinarySearch/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/09-BinarySearch/BinarySearch-flowcharts.drawio)
