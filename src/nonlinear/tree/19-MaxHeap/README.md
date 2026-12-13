# Max Heap

**Files:** `src/nonlinear/tree/MaxHeap.h and MaxHeap.cpp`

## What this module does

A max heap keeps the maximum value at the root. It is stored in an array, not in linked nodes. For a value at index i, its children are at 2i+1 and 2i+2. The array grows to double size when it becomes full.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Private members are the heap array, current size and capacity.
- heapifyUp, heapifyDown and resize are private helper functions.
- Public functions are insert, remove maximum, get maximum, display, count and random generation.

![Max Heap header file flowchart](../../../../docs/module-readmes/19-MaxHeap/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert puts the value at the end, then heapifyUp swaps it upward until the heap order is correct.
- Remove takes the root out, puts the last value at the root, then heapifyDown fixes the order.
- Resize makes a double-size array and copies values when the heap is full.
- Random generation clears the old heap and inserts new values.

### Step by step working

1. User inserts a value
2. Is the array full?
3. Double the array size and copy values
4. Put the value at the end
5. Is it maximum than its parent?
6. Swap with parent and move up
7. For remove, take root and move last value to root
8. Heapify down to fix the order
9. Display heap and count when asked

![Max Heap cpp file flowchart](../../../../docs/module-readmes/19-MaxHeap/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Max Heap combined flowchart](../../../../docs/module-readmes/19-MaxHeap/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`MaxHeap-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Inserted random values
Heap: 88 63 42 5 47 37 8
Maximum: 88
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Max Heap Random Generation and Complexity](../../../../docs/module-readmes/19-MaxHeap/27-max-heap-random-and-complexity.png)

*Figure 27: Max Heap Random Generation and Complexity. A random Max Heap is generated and displayed. The largest value is always at the top, and the complexity of the operations is shown.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Insert(value)
    put value at the end of the array
    i = last index
    while i > 0 and array[parent(i)] < array[i]
        swap array[i] and array[parent(i)]
        i = parent(i)

RemoveMax()
    maximum = array[0]
    move last value to array[0]
    size = size - 1
    heapify down from root
    return maximum
```

## Complexity

| Work | Complexity |
|---|---|
| Insert | O(log n) |
| Remove maximum | O(log n) |
| Get maximum | O(1) |
| Display | O(n) |
| Space | O(n) |

## Points to remember

- The root is always the maximum value. Reading it takes O(1) time.
- Heap array is not fully sorted. Only parent-child order is fixed.

## Code on GitHub

See the real code of this module in our project repository:

- [MaxHeap.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/MaxHeap.h)
- [MaxHeap.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/MaxHeap.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/19-MaxHeap/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/19-MaxHeap/MaxHeap-flowcharts.drawio)
