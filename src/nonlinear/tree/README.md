# Tree Implementations

This folder contains implementations of different tree and heap data structures for educational purposes.

## Included Data Structures
- **Binary Tree**: Simple tree with level-order insertion.
- **Binary Search Tree (BST)**: Tree maintaining ordering property (left < root < right).
- **AVL Tree**: A self-balancing Binary Search Tree where the height difference between left and right subtrees (balance factor) is at most 1.
- **Min Heap**: A complete binary tree where each node is smaller than its children.
- **Max Heap**: A complete binary tree where each node is larger than its children.

---

## Binary Tree
- **Insertion**: Level-order (breadth-first) - fills tree top-to-bottom, left-to-right
- **Traversals**: Inorder, Preorder, Postorder
- **Search**: Recursive search (no ordering property)
- **Operations**: Insert, Search, Traversals, Count Nodes, Random Generation
- **Time Complexity**: O(n) for insert/search, O(n) traversals
- **Space**: O(n) nodes, O(n) queue for insertion

---

## Binary Search Tree (BST)
- **Property**: Left subtree < root < Right subtree
- **Operations**: Insert, Delete, Search, Traversals (Inorder gives sorted output), Count Nodes, Random Generation
- **Time Complexity**: O(h) where h is height (O(log n) average, O(n) worst)
- **Duplicates**: Not allowed

---

## AVL Tree
- **Self-Balancing**: Height difference (balance factor) ≤ 1
- **Rotations**: LL (Right), RR (Left), LR (Left+Right), RL (Right+Left)
- **Operations**: Insert, Delete, Search, Traversals, Count Nodes, Random Generation, Display Details (Node, Left, Right, Height, BF)
- **Time Complexity**: O(log n) guaranteed for all operations
- **Duplicates**: Not allowed

---

## Min Heap
- **Property**: Parent ≤ Children (minimum at root)
- **Implementation**: Dynamic array with heapify up/down
- **Operations**: Insert, Remove Min, Get Min, Display, Count, Random Generation
- **Time Complexity**: O(log n) insert/remove, O(1) get min
- **Auto-resize**: Capacity doubles when full

---

## Max Heap
- **Property**: Parent ≥ Children (maximum at root)
- **Implementation**: Dynamic array with heapify up/down
- **Operations**: Insert, Remove Max, Get Max, Display, Count, Random Generation
- **Time Complexity**: O(log n) insert/remove, O(1) get max
- **Auto-resize**: Capacity doubles when full

---

## Common Design Decisions
- No STL containers (dynamic arrays/pointers only)
- Manual memory management with proper destructors
- Empty structure handling
- Random generation using `rand()` seeded once at startup
- Beginner-friendly C++ with clear pointer logic
