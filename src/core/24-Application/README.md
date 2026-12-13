# Application (Menus)

**Files:** `src/core/Application.h and Application.cpp`

## What this module does

Application is the control part of the project. It shows all menus, reads user choices, and calls the correct module. It also makes performance reports and comparison tables. The main menu shape is the same as our earlier project. New options were added at the end of the menu.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Three DataManager objects are stored: active data, original data and working copy.
- One function is declared for every menu.
- Helper functions read choices safely and prepare a fresh data copy.
- Report and complexity printing functions are declared here.

![Application (Menus) header file flowchart](../../../docs/module-readmes/24-Application/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- run() shows the main menu in a loop until Exit is selected.
- Wrong input is cleared and the user is asked again. End of input also exits safely.
- Performance and comparison always run on a fresh copy, so original data stays safe.
- Time is measured with chrono steady_clock. Copying data is done before timing starts.
- Sorting comparison checks every output and marks it verified or not.
- BST vs AVL comparison inserts the same values into both trees.

### Step by step working

1. Show the main menu
2. Read and check the user choice
3. Is the choice Exit?
4. Open the selected module menu
5. Take values from the user
6. Prepare a fresh data copy if needed
7. Call the module function
8. Measure time and collect counters
9. Show result and report
10. Go back to the main menu

![Application (Menus) cpp file flowchart](../../../docs/module-readmes/24-Application/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Application (Menus) combined flowchart](../../../docs/module-readmes/24-Application/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`Application-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
1. Data Management
2. Searching Algorithms
3. Display Current Data
4. Linked List Operations
5. Tree Operations
6. Graph Operations
7. Performance Analyzer
8. Algorithm Comparison
9. Stack Operations
10. Queue Operations
11. Exit
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Main Menu](../../../docs/module-readmes/24-Application/01-main-menu.png)

*Figure 1: Main Menu. The Main Menu of our project. The Application class shows this menu and opens the right module for every choice.*

![Algorithm Comparison Menu](../../../docs/module-readmes/24-Application/11-algorithm-comparison-menu.png)

*Figure 11: Algorithm Comparison Menu. The Algorithm Comparison Menu, which the Application class also controls. It compares sorting algorithms, searching algorithms, and BST with AVL.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Run()
    seed random numbers once
    repeat
        show main menu
        read user choice
        if choice == Exit: stop
        open the selected module menu
        prepare a fresh copy of data if needed
        call the module function
        show result and performance report
    until user selects Exit
```

## Complexity

| Work | Complexity |
|---|---|
| Menu handling | O(1) per choice |
| Preparing a data copy | O(n) |
| Sorting comparison | Runs all 7 sorts on fresh copies |

## Points to remember

- Original data is never sorted directly in performance and comparison work.
- Copying and preparation time is not counted in execution time.

## Code on GitHub

See the real code of this module in our project repository:

- [Application.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/core/Application.h)
- [Application.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/core/Application.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/24-Application/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/24-Application/Application-flowcharts.drawio)
