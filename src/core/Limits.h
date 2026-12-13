#ifndef LIMITS_H
#define LIMITS_H

// Upper bounds for user-supplied sizes. They keep a typing mistake from
// crashing the program (out of memory, stack overflow) or hanging it.
const int MAX_ARRAY_SIZE = 100000;  // Array, linked list, stack, queue.
const int MAX_TREE_VALUES = 10000;  // Trees and heaps (BST can be a chain).
const int MAX_VERTICES = 1000;      // Adjacency matrix is V x V.

#endif
