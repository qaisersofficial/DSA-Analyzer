# Doubly Linked List

**Files:** `src/linear/linkedlist/DoublyLinkedList.h and DoublyLinkedList.cpp`

## What this module does

In a doubly linked list, every node points to the next node and also to the previous node. This makes backward display easy. The class keeps both head and tail pointers, so work at both ends is fast.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The DoublyNode struct is declared in the header. One node stores one value and the address of the next node.
- The class keeps the head pointer private, so outside code cannot break the links by mistake.
- Constructor and destructor are declared. The destructor frees all nodes.
- Head and tail pointers are both stored.
- Display forward and display backward are separate functions.

![Doubly Linked List header file flowchart](../../../../docs/module-readmes/11-DoublyLinkedList/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert at beginning fixes the old head's prev pointer.
- Insert at end uses the tail pointer, so no walk is needed.
- Position work walks from the head to the needed place.
- Delete fixes both sides: the previous node's next and the next node's prev.
- Random generation uses insert at end, so values stay in generated order.

### Step by step working

1. User selects an operation
2. Is the work at beginning or end?
3. Use head or tail pointer directly
4. Walk to the needed position
5. Is the position valid?
6. Fix next and prev pointers on both sides
7. Update head or tail if needed
8. Display forward or backward when asked

![Doubly Linked List cpp file flowchart](../../../../docs/module-readmes/11-DoublyLinkedList/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Doubly Linked List combined flowchart](../../../../docs/module-readmes/11-DoublyLinkedList/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`DoublyLinkedList-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Random list generated:
25 <-> 20 <-> 35 <-> 64 <-> nullptr
Backward display shows the same values in reverse order.
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Doubly Linked List Menu](../../../../docs/module-readmes/11-DoublyLinkedList/18-doubly-linked-list-menu.png)

*Figure 18: Doubly Linked List Menu. The Doubly Linked List menu. It also has a reverse display option, because every node points to the previous node as well.*

![Doubly Linked List Random Generation and Complexity](../../../../docs/module-readmes/11-DoublyLinkedList/19-doubly-random-and-complexity.png)

*Figure 19: Doubly Linked List Random Generation and Complexity. A random Doubly Linked List is generated and displayed, and the time and space complexity of the operations is shown.*

## Pseudocode

The main working of this module in simple pseudocode:

```
InsertAtBeginning(value)
    newNode = make node with value
    newNode.next = head
    if head is not empty
        head.prev = newNode
    head = newNode
    if tail is empty
        tail = newNode

DeleteNode(node)
    if node.prev exists: node.prev.next = node.next
    if node.next exists: node.next.prev = node.prev
    update head and tail if needed
    delete node
```

## Complexity

| Work | Complexity |
|---|---|
| Insert at beginning / end | O(1) |
| Insert at position | O(n) |
| Delete from beginning / end | O(1) |
| Delete from position | O(n) |
| Search | O(n) |
| Space | O(n) |

## Points to remember

- Each node uses one extra pointer compared with a singly linked list.
- Forgetting to fix the prev pointer is the most common mistake in this list.

## Code on GitHub

See the real code of this module in our project repository:

- [DoublyLinkedList.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/DoublyLinkedList.h)
- [DoublyLinkedList.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/DoublyLinkedList.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/11-DoublyLinkedList/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/11-DoublyLinkedList/DoublyLinkedList-flowcharts.drawio)
