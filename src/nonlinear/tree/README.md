# Tree Implementations

This folder contains implementations of different tree and heap data structures for educational purposes.

## Included Data Structures
- **Binary Tree**: Simple tree with level-order insertion.
- **Binary Search Tree (BST)**: Tree maintaining ordering property (left < root < right).
- **AVL Tree**: A self-balancing Binary Search Tree where the height difference between left and right subtrees (balance factor) is at most 1.
- **Min Heap**: A complete binary tree where each node is smaller than its children.
- **Max Heap**: A complete binary tree where each node is larger than its children.

## AVL Tree Features
- **Self-Balancing**: Automatically balances itself after insertions and deletions using rotations to ensure O(log n) height.
- **Rotations**: 
  - **LL Rotation**: Right rotation.
  - **RR Rotation**: Left rotation.
  - **LR Rotation**: Left rotation followed by Right rotation.
  - **RL Rotation**: Right rotation followed by Left rotation.
- **Operations**: Insert, Delete, Search, Traversals (Inorder, Preorder, Postorder), Count Nodes, Random Generation.

## Min Heap Features
- **Min-Heap Property**: The parent is always less than or equal to its children.
- **Operations**: Insert, Remove Minimum, Get Minimum, Display, Count Elements, Random Generation.

## Max Heap Features
- **Max-Heap Property**: The parent is always greater than or equal to its children.
- **Operations**: Insert, Remove Maximum, Get Maximum, Display, Count Elements, Random Generation.
