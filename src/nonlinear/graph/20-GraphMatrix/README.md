# Graph (Adjacency Matrix)

**Files:** `src/nonlinear/graph/GraphMatrix.h and GraphMatrix.cpp`

## What this module does

This graph is stored in a square table. Rows and columns are vertices. If there is an edge, the cell stores its weight. Zero means there is no edge. Unweighted edges store weight 1. Checking an edge is very fast because we directly look at one cell.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The constructor takes vertex count, directed choice and weighted choice.
- Both addEdge forms are declared: one for unweighted and one with weight.
- Private helper functions check valid vertices and help DFS.
- The matrix is a 2D dynamic array: int** matrix.

![Graph (Adjacency Matrix) header file flowchart](../../../../docs/module-readmes/20-GraphMatrix/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Undirected edges are written in both cells. Directed edges are written in one cell only.
- Remove edge writes zero in the cell, and in both cells for undirected graphs.
- Random generation first counts existing edges. It only generates edges that are still possible, so it never loops forever.
- BFS uses a simple array as a queue. DFS uses recursion.
- Dijkstra uses distance, parent and done arrays. No priority queue is used.
- Negative and zero weights are rejected because Dijkstra needs positive weights.

### Step by step working

1. Read vertex count and graph type
2. Create the matrix and fill it with zero
3. User adds an edge with source and destination
4. Are vertices valid and different?
5. Write weight in the matrix cell
6. Is the graph undirected?
7. Write the same weight in the opposite cell
8. For BFS or DFS, visit neighbours row by row
9. For Dijkstra, pick the nearest unfinished vertex
10. Update distances of its neighbours
11. Print distance and path for every vertex

![Graph (Adjacency Matrix) cpp file flowchart](../../../../docs/module-readmes/20-GraphMatrix/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Graph (Adjacency Matrix) combined flowchart](../../../../docs/module-readmes/20-GraphMatrix/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`GraphMatrix-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Directed weighted graph, edges: 0->1 (4), 0->2 (1), 2->1 (2), 1->3 (1)
Vertex 1: Distance = 3, Path = 0 -> 2 -> 1
Vertex 3: Distance = 4, Path = 0 -> 2 -> 1 -> 3
Vertex 4: Unreachable
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Graph Selection Menu](../../../../docs/module-readmes/20-GraphMatrix/28-graph-selection-menu.png)

*Figure 28: Graph Selection Menu. The Graph Selection Menu. Adjacency Matrix is option 1.*

![Adjacency Matrix Menu](../../../../docs/module-readmes/20-GraphMatrix/29-graph-matrix-menu.png)

*Figure 29: Adjacency Matrix Menu. The Adjacency Matrix menu, with add edge, display, check edge, random graph, BFS, DFS, remove edge and Dijkstra options.*

![Adjacency Matrix Display, BFS, DFS and Complexity](../../../../docs/module-readmes/20-GraphMatrix/30-graph-matrix-display-bfs-dfs-complexity.png)

*Figure 30: Adjacency Matrix Display, BFS, DFS and Complexity. The graph is displayed as a matrix, then BFS and DFS traversals are run and the complexity is shown.*

![Adjacency Matrix Dijkstra Shortest Path](../../../../docs/module-readmes/20-GraphMatrix/31-graph-matrix-dijkstra.png)

*Figure 31: Adjacency Matrix Dijkstra Shortest Path. Dijkstra shortest paths in the matrix graph. It shows the shortest distance and the path from the start vertex to every other vertex.*

## Pseudocode

The main working of this module in simple pseudocode:

```
AddEdge(src, dest, weight)
    matrix[src][dest] = weight
    if graph is undirected
        matrix[dest][src] = weight

BFS(start)
    mark start visited and put it in a queue
    while queue is not empty
        vertex = take from queue; print vertex
        for every neighbour in matrix row
            if edge exists and not visited
                mark visited and add to queue

Dijkstra(source)
    distance[source] = 0, all others = infinity
    repeat for every vertex
        pick unfinished vertex with smallest distance
        mark it done
        for every neighbour
            if distance can become smaller, update it
```

## Complexity

| Work | Complexity |
|---|---|
| Add / remove / check edge | O(1) |
| BFS / DFS | O(V^2) |
| Dijkstra | O(V^2) |
| Space | O(V^2) |

## Points to remember

- Matrix is good when the graph has many edges.
- BFS and DFS also print vertices visited, edges explored and time.

## Code on GitHub

See the real code of this module in our project repository:

- [GraphMatrix.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/graph/GraphMatrix.h)
- [GraphMatrix.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/graph/GraphMatrix.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/20-GraphMatrix/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/20-GraphMatrix/GraphMatrix-flowcharts.drawio)
