# AVL Tree

**Files:** `src/nonlinear/tree/AVLTree.h and AVLTree.cpp`

## What this module does

An AVL tree is a binary search tree that keeps itself balanced. Every node stores its height. After insert or delete, the balance of nodes is checked. If one side becomes too heavy, a rotation fixes the tree. Because of this, height stays small even when values come in sorted order.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The AVLNode struct is declared in the header.
- The root pointer is private. Helper functions that work on a node are also private.
- Public functions are simple to call from the menu. They start the work from the root.
- Each node stores its height.
- Rotation count is stored in the class and can be read for comparison.
- Tree details display shows node, children, height and balance factor.

![AVL Tree header file flowchart](../../../../docs/module-readmes/17-AVLTree/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Insert first works like a normal BST insert.
- On the way back, heights are updated and balance is checked.
- Four cases are handled: left-left, right-right, left-right and right-left.
- Single rotation fixes the first two cases. Double rotation fixes the other two.
- Every real rotation increases the rotation counter. A double rotation counts as two.

### Step by step working

1. Insert value like a BST
2. Update height of nodes on the way back
3. Check balance factor of each node
4. Is balance more than 1 or less than -1?
5. Find the case: LL, RR, LR or RL
6. Do single or double rotation
7. Update heights after rotation
8. Tree is balanced again

![AVL Tree cpp file flowchart](../../../../docs/module-readmes/17-AVLTree/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![AVL Tree combined flowchart](../../../../docs/module-readmes/17-AVLTree/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`AVLTree-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Inserted sorted values 1 to 10
Tree height: 4
Rotations: 6
Search 10 needs 4 comparisons
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![AVL Tree Details and Complexity](../../../../docs/module-readmes/17-AVLTree/25-avl-tree-details-and-complexity.png)

*Figure 25: AVL Tree Details and Complexity. The AVL Tree details, with the height and balance factor of the nodes, and the complexity of the operations.*

![BST vs AVL Comparison](../../../../docs/module-readmes/17-AVLTree/14-bst-vs-avl-comparison.png)

*Figure 14: BST vs AVL Comparison. The same values are inserted in a BST and an AVL Tree. The AVL Tree stays balanced with rotations, so its height and search comparisons stay small.*

## Pseudocode

The main working of this module in simple pseudocode:

```
Insert(node, value)
    insert value like a normal BST
    update height of node
    balance = height(left) - height(right)
    if balance > 1 and value < node.left.data
        return RightRotate(node)          // LL case
    if balance < -1 and value > node.right.data
        return LeftRotate(node)           // RR case
    if balance > 1 and value > node.left.data
        node.left = LeftRotate(node.left) // LR case
        return RightRotate(node)
    if balance < -1 and value < node.right.data
        node.right = RightRotate(node.right) // RL case
        return LeftRotate(node)
    return node
```

## Complexity

| Work | Complexity |
|---|---|
| Insert / search / delete | O(log n) in all cases |
| Traversal | O(n) |
| Space | O(n) |

## Points to remember

- Balance factor means left height minus right height. It must stay between -1 and 1.
- This is why AVL search stays fast on sorted data, unlike a plain BST.

## Code on GitHub

See the real code of this module in our project repository:

- [AVLTree.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/AVLTree.h)
- [AVLTree.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/tree/AVLTree.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/17-AVLTree/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/17-AVLTree/AVLTree-flowcharts.drawio)
