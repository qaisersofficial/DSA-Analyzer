# Singly Linked List

**Files:** `src/linear/linkedlist/SinglyLinkedList.h and SinglyLinkedList.cpp`

## What this module does

In a singly linked list, every node points to the next node. The last node points to nullptr. We can only move forward in this list. There is no tail pointer in this class, so work at the end needs a full walk from the head.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The SinglyNode struct is declared in the header. One node stores one value and the address of the next node.
- The class keeps the head pointer private, so outside code cannot break the links by mistake.
- Constructor and destructor are declared. The destructor frees all nodes.
- Only the head pointer is stored. There is no tail pointer.
- Search has two forms. One also counts how many nodes were visited.

![Singly Linked List header file flowchart](../../../../docs/module-readmes/10-SinglyLinkedList/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert at beginning makes a new node and points it to the old head.
- Insert at end walks to the last node, then joins the new node.
- Insert and delete at a position first walk to that position. Positions start from 1.
- Delete saves the next address before freeing the node, so the rest of the list is not lost.
- Random generation deletes the old list first, then inserts new values at the beginning.

### Step by step working

1. User selects an operation
2. Is it insert or delete at the beginning?
3. Change the head pointer directly
4. Walk from head to the needed position
5. Is the position valid?
6. Join or remove the node and fix the next pointer
7. Free the deleted node memory
8. Display or count the list when asked

![Singly Linked List cpp file flowchart](../../../../docs/module-readmes/10-SinglyLinkedList/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Singly Linked List combined flowchart](../../../../docs/module-readmes/10-SinglyLinkedList/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`SinglyLinkedList-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Insert 10, then 5 at beginning, then 7 at position 2:
5 -> 7 -> 10 -> nullptr
Search 7: found, node visits = 2
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Linked List Selection Menu](../../../../docs/module-readmes/10-SinglyLinkedList/15-linked-list-selection-menu.png)

*Figure 15: Linked List Selection Menu. The Linked List Selection Menu. Singly Linked List is option 1.*

![Singly Linked List Menu](../../../../docs/module-readmes/10-SinglyLinkedList/16-singly-linked-list-menu.png)

*Figure 16: Singly Linked List Menu. The Singly Linked List menu, with insert, delete, search and display options.*

![Singly Linked List Random Generation and Complexity](../../../../docs/module-readmes/10-SinglyLinkedList/17-singly-random-and-complexity.png)

*Figure 17: Singly Linked List Random Generation and Complexity. A random Singly Linked List is generated and displayed, and the time and space complexity of the operations is shown.*

## Pseudocode

The main working of this module in simple pseudocode:

```
InsertAtBeginning(value)
    newNode = make node with value
    newNode.next = head
    head = newNode

InsertAtEnd(value)
    walk to the last node
    lastNode.next = new node with value

DeleteFromPosition(pos)
    walk to the node before pos
    temp = node at pos
    previous.next = temp.next
    delete temp
```

## Complexity

| Work | Complexity |
|---|---|
| Insert at beginning | O(1) |
| Insert at end / position | O(n) |
| Delete from beginning | O(1) |
| Delete from end / position | O(n) |
| Search | O(n) |
| Space | O(n) |

## Points to remember

- Empty list and one-node list are handled in every delete function.
- A wrong position shows a message and the list stays unchanged.

## Code on GitHub

See the real code of this module in our project repository:

- [SinglyLinkedList.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/SinglyLinkedList.h)
- [SinglyLinkedList.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/linear/linkedlist/SinglyLinkedList.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/10-SinglyLinkedList/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/10-SinglyLinkedList/SinglyLinkedList-flowcharts.drawio)
