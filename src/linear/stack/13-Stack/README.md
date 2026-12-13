# Stack

**Files:** `src/linear/stack/Stack.h and Stack.cpp`

## What this module does

A stack follows the last-in, first-out rule. The last value we push is the first value we pop. Think of a pile of plates. This stack is made with a simple dynamic array and a top index. No STL container is used.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Private members are the array pointer, top index and capacity.
- push, pop, peek, display, count, isEmpty and isFull are declared.
- pop and peek return the value through a reference parameter and also return true or false.

![Stack header file flowchart](../../../../docs/module-readmes/13-Stack/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- The constructor allocates the array. Wrong capacity is changed to 10.
- push checks overflow before writing. top increases first, then the value is stored.
- pop checks underflow, returns the top value, then top decreases.
- The destructor deletes the array.

### Step by step working

1. User selects push, pop or peek
2. For push: is the stack full?
3. Show overflow message and stop
4. Increase top and store the value
5. For pop or peek: is the stack empty?
6. Show underflow message and stop
7. Read the top value; pop also decreases top
8. Display or count when asked

![Stack cpp file flowchart](../../../../docs/module-readmes/13-Stack/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Stack combined flowchart](../../../../docs/module-readmes/13-Stack/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`Stack-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Capacity: 3
Push 10, 20, 30
Stack (bottom to top): [ 10, 20, 30 ] <- top
Pop returns 30
Push 40 on a full stack shows overflow
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Stack Operations](../../../../docs/module-readmes/13-Stack/35-stack-operations.png)

*Figure 35: Stack Operations. Stack operations in our project. Values are pushed on the top, and pop and peek always work on the top value, so the last value in is the first value out.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Push(value)
    if top == capacity - 1
        print overflow; return
    top = top + 1
    array[top] = value

Pop()
    if top == -1
        print underflow; return
    value = array[top]
    top = top - 1
    return value
```

## Complexity

| Work | Complexity |
|---|---|
| Push | O(1) |
| Pop | O(1) |
| Peek | O(1) |
| Display | O(n) |
| Space | O(n) |

## Points to remember

- top = -1 means the stack is empty.
- Capacity is fixed when the stack is created.

## Code on GitHub

See the real code of this module in our project repository:

- [Stack.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/stack/Stack.h)
- [Stack.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/stack/Stack.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/13-Stack/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/13-Stack/Stack-flowcharts.drawio)
