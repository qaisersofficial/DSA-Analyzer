# Graph (Adjacency List)

**Files:** `src/nonlinear/graph/GraphList.h and GraphList.cpp`

## What this module does

In this graph, every vertex has a small linked list of its neighbours. Each list node stores the neighbour number and the edge weight. This saves memory when the graph has few edges.

## Header file (.h)

The header file is like a list of promises. It tells other files what
this module can do, but it does not do the real work itself.

- The constructor takes vertex count, directed choice and weighted choice.
- Both addEdge forms are declared: one for unweighted and one with weight.
- Private helper functions check valid vertices and help DFS.
- The Node struct stores dest, weight and next pointer.
- adjList is an array of Node pointers, one list for each vertex.

![Graph (Adjacency List) header file flowchart](../../../../docs/module-readmes/21-GraphList/header-flowchart.png)

## CPP file (.cpp)

The cpp file has the real code. When a function is called, the work
written here actually runs.

- Add edge first checks that the edge does not already exist.
- Undirected edges are added in both lists. Directed edges go in one list only.
- Remove edge searches the list, unlinks the node and frees its memory.
- Random generation counts existing edges first, so a complete graph cannot cause an endless loop.
- BFS uses an array queue. DFS uses recursion and follows neighbour lists.
- Dijkstra uses simple arrays and reads weights from list nodes.

### Step by step working

1. Read vertex count and graph type
2. Create an empty list for every vertex
3. User adds an edge with source and destination
4. Are vertices valid and edge not present?
5. Add neighbour node at the start of the list
6. Is the graph undirected?
7. Add the reverse neighbour node too
8. For BFS or DFS, follow neighbour lists
9. For Dijkstra, pick the nearest unfinished vertex
10. Update distances using edge weights
11. Print distance and path for every vertex

![Graph (Adjacency List) cpp file flowchart](../../../../docs/module-readmes/21-GraphList/cpp-flowchart.png)

## How both files work together

First, the menu or another file includes the header file. This gives it
the class name and function names. When the user selects this module,
the function is called and the code in the cpp file runs. After the
work is done, the result and counters come back and are shown on the
screen.

![Graph (Adjacency List) combined flowchart](../../../../docs/module-readmes/21-GraphList/combined-flowchart.png)

All three flowcharts above are also in one draw.io file:
`GraphList-flowcharts.drawio`. It has three pages - header file,
cpp file and combined flow. The pictures in this README are exported
from that same draw.io file, so both always match.

## Example

```
Undirected weighted graph
0: 2 (weight 1) -> 1 (weight 10) -> NULL
Vertex 3: Distance = 6, Path = 0 -> 2 -> 1 -> 3
```

## Output screenshots

These screenshots are taken from our own project running in VS Code. They show the real menu and output of this module.

![Adjacency List Menu](../../../../docs/module-readmes/21-GraphList/32-graph-list-menu.png)

*Figure 32: Adjacency List Menu. The Adjacency List menu, with add edge, display, check edge, random graph, BFS, DFS, remove edge and Dijkstra options.*

![Adjacency List Display, BFS and DFS](../../../../docs/module-readmes/21-GraphList/33-graph-list-display-bfs-dfs.png)

*Figure 33: Adjacency List Display, BFS and DFS. The graph is displayed as an adjacency list, and BFS and DFS traversals are run on it.*

![Adjacency List Edge Removal, Dijkstra and Complexity](../../../../docs/module-readmes/21-GraphList/34-graph-list-remove-dijkstra-complexity.png)

*Figure 34: Adjacency List Edge Removal, Dijkstra and Complexity. An edge is removed, Dijkstra shortest paths are shown, and the time and space complexity is displayed.*

## Pseudocode

The main working of this module in simple pseudocode:

```
AddEdge(src, dest, weight)
    add node (dest, weight) at start of list[src]
    if graph is undirected
        add node (src, weight) at start of list[dest]

DFS(vertex)
    mark vertex visited; print vertex
    for every neighbour in list[vertex]
        if neighbour is not visited
            DFS(neighbour)

Dijkstra(source)
    distance[source] = 0, all others = infinity
    repeat for every vertex
        pick unfinished vertex with smallest distance
        mark it done
        for every neighbour in its list
            if distance can become smaller, update it
```

## Complexity

| Work | Complexity |
|---|---|
| Add edge | O(degree) |
| Remove / check edge | O(degree) |
| BFS / DFS | O(V + E) |
| Dijkstra | O(V^2) with simple arrays |
| Space | O(V + E) |

## Points to remember

- List form is good when the graph has few edges.
- Degree means the number of neighbours of one vertex.

## Code on GitHub

See the real code of this module in our project repository:

- [GraphList.h](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/graph/GraphList.h)
- [GraphList.cpp](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/src/nonlinear/graph/GraphList.cpp)
- [Module notes and flowcharts](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/21-GraphList/README.md)
- [Flowcharts draw.io file](https://github.com/qaisersofficial/DSA-Analyzer/blob/sammar-work/docs/module-readmes/21-GraphList/GraphList-flowcharts.drawio)
