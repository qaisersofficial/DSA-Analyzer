# Data Manager

**Files:** `src/core/DataManager.h and DataManager.cpp`

## What this module does

DataManager holds the array data of the project. It makes data in four ways: manual input, random values, ascending sequence and descending sequence. It can also copy data and display it. Sorting functions are called through small wrapper functions in this class.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Private members are the data pointer and the size.
- Input and generation functions return true only when data was made.
- Fourteen sorting wrapper functions are declared, one for each sort and order.
- copyFrom, display, getData and getSize are declared.

![Data Manager header file flowchart](../../../docs/module-readmes/22-DataManager/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Before making new data, the old array is deleted so memory does not leak.
- Manual input checks the size and every value.
- Ascending generation needs an existing size, then fills 0, 1, 2 and so on.
- copyFrom makes a separate array. Changing the copy does not change the original.
- Each sorting wrapper calls the real sorting class and passes PerfStats.

### Step by step working

1. User selects how to make data
2. Is the size valid?
3. Delete the old array
4. Allocate a new dynamic array
5. Fill values: manual, random, ascending or descending
6. Save a copy as original data
7. Display the data
8. For sorting, call the selected sorting class
9. Return stats for the performance report

![Data Manager cpp file flowchart](../../../docs/module-readmes/22-DataManager/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Data Manager combined flowchart](../../../docs/module-readmes/22-DataManager/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`DataManager-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Manual input, size 8
Array elements: [ 42, 17, 8, 99, 23, 4, 56, 31 ]
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Data Management Menu](../../../docs/module-readmes/22-DataManager/02-data-management-menu.png)

*Figure 2: Data Management Menu. The Data Management Menu. Data can be entered by hand, generated randomly, or made as an ascending or descending sequence.*

![Display Current Data](../../../docs/module-readmes/22-DataManager/07-display-current-data.png)

*Figure 7: Display Current Data. Display Current Data shows the data that is stored in the project right now.*

## Pseudocode

The main working of this module in simple pseudocode:

```
GenerateRandom()
    read size from user
    delete old array
    make new array of that size
    for i = 0 to size - 1
        array[i] = random value

CopyFrom(other)
    delete old array
    make new array of other.size
    copy every value from other
    // changing the copy does not change the original
```

## Complexity

| Work | Complexity |
|---|---|
| Manual / random / sequence generation | O(n) |
| Copy data | O(n) |
| Display | O(n) |
| Space | O(n) |

## Points to remember

- Original data is kept separate. Sorting the active data does not spoil the original.
- Keep Original Data option copies the original back into active data.
- Array size is limited to 100,000 elements.
- Only manual input and random generation replace the original data. Ascending and descending sequences change the active data only.

## Code on GitHub

See the real code of this module in our project repository:

- [DataManager.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/core/DataManager.h)
- [DataManager.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/src/core/DataManager.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/22-DataManager/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/Master/docs/module-readmes/22-DataManager/DataManager-flowcharts.drawio)
