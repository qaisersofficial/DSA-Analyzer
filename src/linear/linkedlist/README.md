# Linked List Implementations

This folder contains implementations of three fundamental linked list types for educational purposes.

---

## 1. Singly Linked List (`SinglyLinkedList`)

**Structure**: Each node contains `data` and a pointer to the `next` node.

### Operations
- `insertAtBeginning(int val)` - O(1)
- `insertAtEnd(int val)` - O(n)
- `deleteFromBeginning()` - O(1)
- `deleteFromEnd()` - O(n)
- `search(int val)` - O(n)
- `display()` - O(n)
- `countNodes()` - O(n)

### Features
- Simple, memory-efficient
- Forward traversal only
- Good for stacks/queues

---

## 2. Doubly Linked List (`DoublyLinkedList`)

**Structure**: Each node contains `data`, a pointer to the `next` node, and a pointer to the `prev` node.

### Operations
- `insertAtBeginning(int val)` - O(1)
- `insertAtEnd(int val)` - O(1)
- `deleteFromBeginning()` - O(1)
- `deleteFromEnd()` - O(1)
- `search(int val)` - O(n)
- `displayForward()` - O(n)
- `displayBackward()` - O(n)
- `countNodes()` - O(n)

### Features
- Bidirectional traversal
- Efficient deletion from both ends
- More memory per node (extra pointer)
- Good for deques, browser history

---

## 3. Circular Linked List (`CircularLinkedList`)

**Structure**: Similar to singly linked list, but the last node points back to the head.

### Operations
- `insertAtBeginning(int val)` - O(1)
- `insertAtEnd(int val)` - O(1) with tail pointer
- `deleteFromBeginning()` - O(1)
- `deleteFromEnd()` - O(n)
- `search(int val)` - O(n)
- `display()` - O(n)
- `countNodes()` - O(n)

### Features
- Circular traversal (useful for round-robin scheduling)
- No NULL termination
- Single reference can represent the whole list

---

## Common Design Decisions
- All use dynamic memory allocation (`new`/`delete`)
- No STL containers used (educational purpose)
- Empty list handling in all operations
- Proper destructors to prevent memory leaks
- Beginner-friendly C++ with clear pointer manipulation

---

## Usage
Access via Main Menu → Linked List Operations → Select list type.
---

## Menu Operations and Metrics

All three lists support insert/delete at the beginning, end and a 1-based position, search, display, count, random list generation (values 0 to 99, replacing the old list), and a time/space complexity display. Search reports the actual node visits/comparisons and measured execution time; search complexity is O(n) and space complexity is O(n) for n nodes.
