# Binary Search Tree

**Files:** `src/nonlinear/tree/BinarySearchTree.h and BinarySearchTree.cpp`

## What this module does

A binary search tree keeps values in order. Smaller values go to the left side of a node and bigger values go to the right side. Because of this rule, search can leave one full side at every step. But if values come in sorted order, the tree becomes a straight line and search becomes slow.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The BSTNode struct is declared in the header.
- The root pointer is private. Helper functions that work on a node are also private.
- Public functions are simple to call from the menu. They start the work from the root.
- Search can also count comparisons.
- Height function is declared for the BST vs AVL comparison.

![Binary Search Tree header file flowchart](../../../../docs/module-readmes/16-BinarySearchTree/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert compares the value with the current node and moves left or right.
- Duplicate values are not inserted again.
- Delete handles three cases: leaf node, one child, and two children.
- For two children, the smallest value from the right side takes the deleted node's place.
- Inorder traversal prints values in sorted order.

### Step by step working

1. Compare value with current node
2. Is the value smaller?
3. Move to the left child
4. Move to the right child
5. Is the place empty?
6. Insert the new node there
7. For search, follow the same left or right rule
8. Count comparisons on the way
9. Inorder traversal prints sorted values

![Binary Search Tree cpp file flowchart](../../../../docs/module-readmes/16-BinarySearchTree/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Binary Search Tree combined flowchart](../../../../docs/module-readmes/16-BinarySearchTree/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`BinarySearchTree-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Inserted: 50 30 70 20 40
Inorder Traversal: 20 30 40 50 70
Height: 3
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Binary Search Tree Traversal and Complexity](../../../../docs/module-readmes/16-BinarySearchTree/24-bst-traversal-and-complexity.png)

*Figure 24: Binary Search Tree Traversal and Complexity. The Binary Search Tree traversals and complexity. Inorder traversal gives the values in sorted order.*

![BST vs AVL Comparison](../../../../docs/module-readmes/16-BinarySearchTree/14-bst-vs-avl-comparison.png)

*Figure 14: BST vs AVL Comparison. The same values are inserted in a BST and an AVL Tree. With sorted input the BST becomes tall like a line, so its search needs more comparisons.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Insert(node, value)
    if node is empty
        return new node with value
    if value < node.data
        node.left = Insert(node.left, value)
    else if value > node.data
        node.right = Insert(node.right, value)
    return node        // duplicate values are ignored

Search(node, value)
    if node is empty: return not found
    if value == node.data: return found
    if value < node.data: return Search(node.left, value)
    else: return Search(node.right, value)
```

## Complexity

| Work | Complexity |
|---|---|
| Insert / search / delete (average) | O(log n) |
| Insert / search / delete (worst) | O(n) |
| Traversal | O(n) |
| Space | O(n) |

## Points to remember

- Sorted input makes a skewed tree. Height becomes equal to the number of nodes.
- Inorder output of a BST is always sorted.

## Code on GitHub

See the real code of this module in our project repository:

- [BinarySearchTree.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/BinarySearchTree.h)
- [BinarySearchTree.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/BinarySearchTree.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/16-BinarySearchTree/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/16-BinarySearchTree/BinarySearchTree-flowcharts.drawio)
