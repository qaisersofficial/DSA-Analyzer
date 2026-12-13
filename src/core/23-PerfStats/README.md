# Performance Stats

**Files:** `src/core/PerfStats.h (there is no .cpp file for this module)`

## What this module does

PerfStats is a small struct that counts three things during sorting and searching: comparisons, swaps and moves. Every algorithm uses the same counting rules, so comparison tables stay fair. The rules are also written as comments in the header file.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Three long long counters are declared: comparisons, swaps and moves.
- The constructor starts all counters at zero.
- reset() makes all counters zero again before a new run.
- There is no cpp file because the work is very small.

![Performance Stats header file flowchart](../../../docs/module-readmes/23-PerfStats/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- No separate cpp file is needed for this module.
- Algorithms increase counters at the exact place where work happens.
- A swap counts only when two different places exchange values.
- One swap is 3 moves: temp, first value, second value.

### Step by step working

1. Algorithm is about to start
2. Reset all counters to zero
3. Compare two values: comparisons increases
4. Exchange two values: swaps increases
5. Assign one value: moves increases
6. Algorithm finishes
7. Report reads the final counters

![Performance Stats cpp file flowchart](../../../docs/module-readmes/23-PerfStats/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Performance Stats combined flowchart](../../../docs/module-readmes/23-PerfStats/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`PerfStats-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Merge Sort on 8 values
Comparisons: 16
Swaps: 0
Moves: 48
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Performance Analyzer Menu](../../../docs/module-readmes/23-PerfStats/08-performance-analyzer-menu.png)

*Figure 8: Performance Analyzer Menu. The Performance Analyzer Menu, for sorting performance and searching performance.*

![Sorting Performance Report](../../../docs/module-readmes/23-PerfStats/09-sorting-performance-report.png)

*Figure 9: Sorting Performance Report. A sorting performance report. PerfStats counted 16 comparisons, 0 swaps and 48 moves for Merge Sort, and the report also shows the time and complexity.*

![Searching Performance Report](../../../docs/module-readmes/23-PerfStats/10-searching-performance-report.png)

*Figure 10: Searching Performance Report. A searching performance report. PerfStats counted 7 comparisons for Linear Search, and the report also shows the result, time and complexity. This screenshot predates a fix: the Binary Search best case is now shown as O(log n).*

## Pseudocode

The main working of this module in simple pseudocode:

```
Reset()
    comparisons = 0
    swaps = 0
    moves = 0

// During sorting or searching:
//   comparisons++  when two values are compared
//   swaps++        when two values exchange places
//   moves += 3     for one swap (temp, first, second)
```

## Complexity

| Work | Complexity |
|---|---|
| Reset | O(1) |
| Counting | O(1) extra work per step |
| Space | O(1) |

## Points to remember

- Self-swaps are not counted because no real exchange happens.
- Counters must reset before every run, including comparison runs.

## Code on GitHub

See the real code of this module in our project repository:

- [PerfStats.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/core/PerfStats.h)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/23-PerfStats/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/23-PerfStats/PerfStats-flowcharts.drawio)
