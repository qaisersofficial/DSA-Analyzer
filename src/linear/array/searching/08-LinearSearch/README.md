# Linear Search

**Files:** `src/linear/array/searching/LinearSearch.h and LinearSearch.cpp`

## What this module does

Linear search checks values one by one from the start. It does not need sorted data. As soon as the target is found, its index is returned. If the full array ends and the target is not there, the function returns -1.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Only one static function is declared: search(arr, size, target, stats).
- It returns the index of the target, or -1 when the target is not found.
- PerfStats is passed so comparisons can be counted.

![Linear Search header file flowchart](../../../../../docs/module-readmes/08-LinearSearch/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Counters are reset first.
- An empty array returns -1 at once.
- Each element is compared with the target and counted.
- The first matching index is returned, so duplicates give the first index.

### Step by step working

1. Reset counters
2. Is the array empty?
3. Take the next element and count 1 comparison
4. Is it equal to the target?
5. Return its index
6. Move to the next element
7. Is the array finished?
8. Return -1

![Linear Search cpp file flowchart](../../../../../docs/module-readmes/08-LinearSearch/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Linear Search combined flowchart](../../../../../docs/module-readmes/08-LinearSearch/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`LinearSearch-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Data: [ 42, 17, 8, 99, 23 ]
Target: 99
Comparisons: 4
Result: Value found at index 3
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Searching Result and Performance Report](../../../../../docs/module-readmes/08-LinearSearch/06-searching-result-performance-report.png)

*Figure 6: Searching Result and Performance Report. Linear Search for the value 56. It is found at index 6 after 7 comparisons, because the search checks the values one by one from the start.*

![Searching Algorithm Comparison](../../../../../docs/module-readmes/08-LinearSearch/13-searching-algorithm-comparison.png)

*Figure 13: Searching Algorithm Comparison. All three searches look for 56 in the same sorted data. Linear Search needs 7 comparisons, while both Binary Searches need only 3. This screenshot predates a fix: the Binary Search best case is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
LinearSearch(array, size, target)
    for i = 0 to size - 1
        if array[i] == target
            return i
    return -1        // not found
```

## Complexity

| Work | Complexity |
|---|---|
| Best time | O(1) |
| Average time | O(n) |
| Worst time | O(n) |
| Extra space | O(1) |

## Points to remember

- It works on sorted and unsorted data.
- The first element is the best case. A missing value is the worst case.

## Code on GitHub

See the real code of this module in our project repository:

- [LinearSearch.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/searching/LinearSearch.h)
- [LinearSearch.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/linear/array/searching/LinearSearch.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/08-LinearSearch/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/08-LinearSearch/LinearSearch-flowcharts.drawio)
