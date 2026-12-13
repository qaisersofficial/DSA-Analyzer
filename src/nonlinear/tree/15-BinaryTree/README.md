# Binary Tree

**Files:** `src/nonlinear/tree/BinaryTree.h and BinaryTree.cpp`

## What this module does

In a binary tree, one node can have at most two children: left and right. There is no order rule in this tree. New values fill the tree level by level, so the tree stays complete. Because there is no order, search may have to check every node.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The BinaryNode struct is declared in the header.
- The root pointer is private. Helper functions that work on a node are also private.
- Public functions are simple to call from the menu. They start the work from the root.
- Height and node count functions are declared.

![Binary Tree header file flowchart](../../../../docs/module-readmes/15-BinaryTree/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert finds the first empty place level by level using a simple queue array.
- Search checks the node, then the left side, then the right side.
- Traversals only change the order of printing: inorder, preorder and postorder.
- Random generation clears the old tree and inserts new values.

### Step by step working

1. User inserts a value
2. Is the tree empty?
3. Make the value the root
4. Find the first empty child place level by level
5. Join the new node there
6. For search, check node, left side, then right side
7. For traversal, print values in the selected order
8. Count nodes and height when asked

![Binary Tree cpp file flowchart](../../../../docs/module-readmes/15-BinaryTree/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Binary Tree combined flowchart](../../../../docs/module-readmes/15-BinaryTree/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`BinaryTree-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Inserted values level by level: 50 30 70 20 40 60 80
Inorder Traversal: 20 30 40 50 60 70 80
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Tree Selection Menu](../../../../docs/module-readmes/15-BinaryTree/22-tree-selection-menu.png)

*Figure 22: Tree Selection Menu. The Tree Selection Menu. Binary Tree is option 1.*

![Binary Tree Random Generation, Traversal and Complexity](../../../../docs/module-readmes/15-BinaryTree/23-binary-tree-random-traversal-complexity.png)

*Figure 23: Binary Tree Random Generation, Traversal and Complexity. A random Binary Tree is generated, its traversals are displayed, and the time and space complexity is shown.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Insert(value)
    if root is empty
        root = new node with value; return
    use a queue to visit nodes level by level
    put the new node at the first empty child place

Inorder(node)
    if node is empty: return
    Inorder(node.left)
    print node.data
    Inorder(node.right)
```

## Complexity

| Work | Complexity |
|---|---|
| Insert | O(n) |
| Search | O(n) |
| Traversal | O(n) |
| Space | O(n) |

## Points to remember

- This tree has no search order. That is the main difference from a BST.

## Code on GitHub

See the real code of this module in our project repository:

- [BinaryTree.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/BinaryTree.h)
- [BinaryTree.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/BinaryTree.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/15-BinaryTree/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/15-BinaryTree/BinaryTree-flowcharts.drawio)
