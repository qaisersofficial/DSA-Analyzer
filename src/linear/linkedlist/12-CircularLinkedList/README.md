# Circular Linked List

**Files:** `src/linear/linkedlist/CircularLinkedList.h and CircularLinkedList.cpp`

## What this module does

A circular linked list has no end. The last node points back to the head node. This class keeps head and tail pointers. After every insert and delete, the tail is joined back to the head so the circle never breaks.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The CircularNode struct is declared in the header. One node stores one value and the address of the next node.
- The class keeps the head pointer private, so outside code cannot break the links by mistake.
- Constructor and destructor are declared. The destructor frees all nodes.
- Head and tail pointers are stored.
- The tail node's next pointer always points to the head.

![Circular Linked List header file flowchart](../../../../docs/module-readmes/12-CircularLinkedList/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert at beginning makes the new node the head and joins tail to it.
- Insert at end uses the tail pointer and keeps the circle closed.
- Display and search stop after one full round, when they reach the head again.
- Delete from end must first find the node before the tail, so it takes O(n) time.

### Step by step working

1. User selects an operation
2. Is the list empty?
3. Make the node point to itself
4. Insert or delete the node
5. Join tail next pointer back to head
6. For display or search, stop after one full round
7. List is ready in circular form

![Circular Linked List cpp file flowchart](../../../../docs/module-readmes/12-CircularLinkedList/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Circular Linked List combined flowchart](../../../../docs/module-readmes/12-CircularLinkedList/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`CircularLinkedList-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Random list generated:
25 -> 20 -> 35 -> 64 -> (back to head)
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Circular Linked List Menu](../../../../docs/module-readmes/12-CircularLinkedList/20-circular-linked-list-menu.png)

*Figure 20: Circular Linked List Menu. The Circular Linked List menu, with insert, delete, search and display options.*

![Circular Linked List Random Generation and Complexity](../../../../docs/module-readmes/12-CircularLinkedList/21-circular-random-and-complexity.png)

*Figure 21: Circular Linked List Random Generation and Complexity. A random Circular Linked List is generated and displayed, and the time and space complexity of the operations is shown.*

## Pseudocode

The main working of this module in simple pseudocode:

```
InsertAtBeginning(value)
    newNode = make node with value
    if list is empty
        head = tail = newNode
        newNode.next = newNode     // points to itself
    else
        newNode.next = head
        head = newNode
        tail.next = head           // circle stays closed

Display()
    node = head
    repeat
        print node.data
        node = node.next
    until node == head             // one full round
```

## Complexity

| Work | Complexity |
|---|---|
| Insert at beginning / end | O(1) |
| Insert at position | O(n) |
| Delete from beginning | O(1) |
| Delete from end / position | O(n) |
| Search | O(n) |
| Space | O(n) |

## Points to remember

- One-node list points to itself. This case is handled separately.
- Display must stop at the head again, otherwise it will run forever.

## Code on GitHub

See the real code of this module in our project repository:

- [CircularLinkedList.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/CircularLinkedList.h)
- [CircularLinkedList.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/CircularLinkedList.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/12-CircularLinkedList/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/12-CircularLinkedList/CircularLinkedList-flowcharts.drawio)
