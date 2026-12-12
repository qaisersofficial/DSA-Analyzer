# Graph Data Structure

This module implements two classic representations of a graph. Both support **directed or undirected** and **weighted or unweighted** edges.

---

## 1. Adjacency Matrix (`GraphMatrix`)

**Storage:**
- 2D dynamic array `int** matrix` of size `V x V`
- `matrix[i][j]` stores the edge weight if an edge exists between vertex `i` and vertex `j` (unweighted edges use weight 1)
- `matrix[i][j] = 0` otherwise

**Characteristics:**
- Space: O(V²)
- Check edge: O(1)
- Add edge: O(1)
- Good for dense graphs

---

## 2. Adjacency List (`GraphList`)

**Storage:**
- Array of linked lists: `Node** adjList` of size `V`
- Each `Node` stores a destination vertex and a pointer to the next node
- Each `Node` stores destination and weight. Undirected edges are stored in both directions; directed edges only from source to destination.

**Characteristics:**
- Space: O(V + E)
- Check edge: O(degree)
- Add edge: O(degree), because duplicate edges are checked first
- Good for sparse graphs

---

## Operations Supported

Both implementations support:
- `Add Edge` (undirected, prevents duplicates)
- `Display Graph`
- `Check/ Search Edge`
- `Generate Random Graph`
- Proper memory management via destructors

---

### Generate Random Graph

- Prompts for the number of random edges to generate.
- Randomly picks valid vertex pairs (0 to V-1).
- Ensures no self-loops (src != dest).
- Ensures no duplicate edges.
- Caps requested edges at maximum possible: V * (V - 1) / 2.
- Uses `rand()` and `srand(time(0))` for randomness.
- Reports how many edges were actually generated.

---

## 3. Graph Traversals

### BFS (Breadth First Search)
- Explores vertices level by level from the starting vertex.
- Uses a **dynamic array queue** (no STL).
- Uses a `visited[]` array to avoid revisiting vertices.
- Time: O(V + E), Space: O(V)

**Example:**
```
Graph: 0-1, 0-2, 1-3, 2-4
Start: 0
BFS: 0 1 2 3 4
```

### DFS (Depth First Search)
- Explores as deep as possible before backtracking.
- Uses **simple recursion** with a `visited[]` array.
- Time: O(V + E), Space: O(V) for call stack

**Example:**
```
Graph: 0-1, 0-2, 1-3, 2-4
Start: 0
DFS: 0 1 3 2 4
```

---


## Usage

From the Main Menu:
```
6. Graph Operations
   -> 1. Adjacency Matrix
   -> 2. Adjacency List
```

Vertices are labeled `0` to `V-1`.
