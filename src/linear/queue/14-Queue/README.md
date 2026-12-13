# Queue

**Files:** `src/linear/queue/Queue.h and Queue.cpp`

## What this module does

A queue follows the first-in, first-out rule, like people standing in a line. This queue uses a circular array. When rear reaches the end of the array, it comes back to the start if space is free. Because of this, dequeue does not need to shift all values.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- Private members are the array, front, rear, element count and capacity.
- enqueue, dequeue, peekFront, display, count, isEmpty and isFull are declared.
- A separate count is kept, so full and empty are easy to check.

![Queue header file flowchart](../../../../docs/module-readmes/14-Queue/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- enqueue moves rear with (rear + 1) % capacity, then stores the value.
- dequeue reads the front value, then moves front in the same circular way.
- Overflow and underflow are checked before any change.
- Display starts from front and prints count values in order.

### Step by step working

1. User selects enqueue or dequeue
2. For enqueue: is the queue full?
3. Show overflow message and stop
4. Move rear in a circle and store the value
5. For dequeue: is the queue empty?
6. Show underflow message and stop
7. Read front value and move front in a circle
8. Update the element count
9. Display or count when asked

![Queue cpp file flowchart](../../../../docs/module-readmes/14-Queue/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Queue combined flowchart](../../../../docs/module-readmes/14-Queue/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`Queue-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Capacity: 3
Enqueue 10, 20, 30
Queue (front to rear): [ 10, 20, 30 ]
Dequeue returns 10
Now 40 can be enqueued in the free place
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Queue Operations](../../../../docs/module-readmes/14-Queue/36-queue-operations.png)

*Figure 36: Queue Operations. Queue operations in our project. Values are added at the rear and removed from the front, so the first value in is the first value out.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Enqueue(value)
    if count == capacity
        print overflow; return
    rear = (rear + 1) % capacity
    array[rear] = value
    count = count + 1

Dequeue()
    if count == 0
        print underflow; return
    value = array[front]
    front = (front + 1) % capacity
    count = count - 1
    return value
```

## Complexity

| Work | Complexity |
|---|---|
| Enqueue | O(1) |
| Dequeue | O(1) |
| Front | O(1) |
| Display | O(n) |
| Space | O(n) |

## Points to remember

- The % capacity step is what makes the array circular.
- Count tells us if the queue is full or empty.

## Code on GitHub

See the real code of this module in our project repository:

- [Queue.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/queue/Queue.h)
- [Queue.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/queue/Queue.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/14-Queue/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/14-Queue/Queue-flowcharts.drawio)
