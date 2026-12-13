#include "GraphMatrix.h"
#include <chrono>
#include <climits>
#include <cstdlib>
#include <iostream>

using namespace std;

GraphMatrix::GraphMatrix(int vertices, bool directed, bool weighted)
    : directed(directed), weighted(weighted) {
    if (vertices <= 0) {
        numVertices = 0;
        matrix = nullptr;
        return;
    }
    numVertices = vertices;
    matrix = new int*[numVertices];
    for (int i = 0; i < numVertices; ++i) {
        matrix[i] = new int[numVertices];
        for (int j = 0; j < numVertices; ++j) {
            matrix[i][j] = 0;
        }
    }
}

GraphMatrix::~GraphMatrix() {
    for (int i = 0; i < numVertices; ++i) {
        delete[] matrix[i];
    }
    delete[] matrix;
}

bool GraphMatrix::validVertex(int vertex) {
    return vertex >= 0 && vertex < numVertices;
}

bool GraphMatrix::isDirected() { return directed; }
bool GraphMatrix::isWeighted() { return weighted; }

void GraphMatrix::addEdge(int src, int dest) {
    addEdge(src, dest, 1);
}

void GraphMatrix::addEdge(int src, int dest, int weight) {
    if (!validVertex(src) || !validVertex(dest)) {
        cout << "Invalid vertices!" << endl;
        return;
    }
    if (src == dest) {
        cout << "Self-loops are not allowed." << endl;
        return;
    }
    if (weight <= 0) {
        cout << "Weight must be positive." << endl;
        return;
    }
    if (checkEdge(src, dest)) {
        cout << "Edge already exists." << endl;
        return;
    }
    matrix[src][dest] = weight;
    if (!directed) {
        matrix[dest][src] = weight;
    }
}

void GraphMatrix::removeEdge(int src, int dest) {
    if (!validVertex(src) || !validVertex(dest)) {
        cout << "Invalid vertices!" << endl;
        return;
    }
    if (!checkEdge(src, dest)) {
        cout << "Edge does not exist." << endl;
        return;
    }
    matrix[src][dest] = 0;
    if (!directed) {
        matrix[dest][src] = 0;
    }
    cout << "Edge removed." << endl;
}

void GraphMatrix::display() {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    for (int i = 0; i < numVertices; ++i) {
        for (int j = 0; j < numVertices; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

bool GraphMatrix::checkEdge(int src, int dest) {
    if (validVertex(src) && validVertex(dest)) {
        return matrix[src][dest] != 0;
    }
    return false;
}

int GraphMatrix::countEdges() {
    int count = 0;
    for (int i = 0; i < numVertices; ++i) {
        for (int j = 0; j < numVertices; ++j) {
            if (matrix[i][j] != 0 && (directed || i < j)) {
                count++;
            }
        }
    }
    return count;
}

void GraphMatrix::generateRandom(int edges) {
    if (numVertices < 2) {
        cout << "Graph needs at least 2 vertices for edges." << endl;
        return;
    }
    if (edges <= 0) {
        cout << "Invalid edge count." << endl;
        return;
    }

    int maxEdges = directed ? numVertices * (numVertices - 1)
                            : numVertices * (numVertices - 1) / 2;
    // Only edges that do not already exist can still be added.
    // Limiting to the remaining edges prevents an infinite loop.
    int remaining = maxEdges - countEdges();
    if (remaining <= 0) {
        cout << "All possible edges already exist." << endl;
        return;
    }
    if (edges > remaining) {
        cout << "Only " << remaining << " new edges are possible. "
             << "Generating " << remaining << " edges." << endl;
        edges = remaining;
    }

    int generated = 0;
    while (generated < edges) {
        int src = rand() % numVertices;
        int dest = rand() % numVertices;
        if (src != dest && !checkEdge(src, dest)) {
            if (weighted) addEdge(src, dest, rand() % 20 + 1);
            else addEdge(src, dest);
            generated++;
        }
    }
    cout << "Generated " << generated << " random edges." << endl;
}

void GraphMatrix::BFS(int startVertex) {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    if (!validVertex(startVertex)) {
        cout << "Invalid starting vertex!" << endl;
        return;
    }

    bool* visited = new bool[numVertices];
    for (int i = 0; i < numVertices; ++i) visited[i] = false;
    int* queue = new int[numVertices];
    int front = 0, rear = 0;
    int visitedCount = 0;
    int edgesExplored = 0;

    auto start = chrono::steady_clock::now();
    visited[startVertex] = true;
    queue[rear++] = startVertex;

    while (front < rear) {
        int current = queue[front++];
        visitedCount++;

        for (int i = 0; i < numVertices; ++i) {
            if (matrix[current][i] != 0) {
                edgesExplored++;
                if (!visited[i]) {
                    visited[i] = true;
                    queue[rear++] = i;
                }
            }
        }
    }
    auto end = chrono::steady_clock::now();
    double time = chrono::duration<double, micro>(end - start).count();
    cout << "BFS Traversal: ";
    for (int i = 0; i < rear; ++i) cout << queue[i] << " ";
    cout << endl;
    cout << "Vertices visited: " << visitedCount
         << ", Edges explored: " << edgesExplored
         << ", Time: " << time << " microseconds" << endl;
    cout << "BFS Complexity (adjacency matrix): O(V^2)" << endl;

    delete[] visited;
    delete[] queue;
}

void GraphMatrix::DFS(int startVertex) {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    if (!validVertex(startVertex)) {
        cout << "Invalid starting vertex!" << endl;
        return;
    }

    bool* visited = new bool[numVertices];
    for (int i = 0; i < numVertices; ++i) visited[i] = false;
    int* order = new int[numVertices];
    int visitedCount = 0;
    int edgesExplored = 0;

    auto start = chrono::steady_clock::now();
    DFSUtil(startVertex, visited, order, visitedCount, edgesExplored);
    auto end = chrono::steady_clock::now();
    double time = chrono::duration<double, micro>(end - start).count();
    cout << "DFS Traversal: ";
    for (int i = 0; i < visitedCount; ++i) cout << order[i] << " ";
    cout << endl;
    cout << "Vertices visited: " << visitedCount
         << ", Edges explored: " << edgesExplored
         << ", Time: " << time << " microseconds" << endl;
    cout << "DFS Complexity (adjacency matrix): O(V^2)" << endl;

    delete[] visited;
    delete[] order;
}

void GraphMatrix::DFSUtil(int vertex, bool visited[], int order[],
                          int& visitedCount, int& edgesExplored) {
    visited[vertex] = true;
    order[visitedCount++] = vertex;

    for (int i = 0; i < numVertices; ++i) {
        if (matrix[vertex][i] != 0) {
            edgesExplored++;
            if (!visited[i]) {
                DFSUtil(i, visited, order, visitedCount, edgesExplored);
            }
        }
    }
}

// Dijkstra shortest paths using simple arrays: O(V^2).
// All weights are positive (addEdge rejects zero/negative weights),
// which Dijkstra requires.
void GraphMatrix::dijkstra(int source) {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    if (!validVertex(source)) {
        cout << "Invalid source vertex!" << endl;
        return;
    }

    // long long: a path of large int weights must not overflow.
    const long long INF = LLONG_MAX;
    long long* dist = new long long[numVertices];
    int* parent = new int[numVertices];
    bool* done = new bool[numVertices];
    for (int i = 0; i < numVertices; ++i) {
        dist[i] = INF;
        parent[i] = -1;
        done[i] = false;
    }
    dist[source] = 0;

    for (int count = 0; count < numVertices; ++count) {
        int u = -1;
        for (int i = 0; i < numVertices; ++i) {
            if (!done[i] && (u == -1 || dist[i] < dist[u])) {
                u = i;
            }
        }
        if (u == -1 || dist[u] == INF) break;
        done[u] = true;

        for (int v = 0; v < numVertices; ++v) {
            if (matrix[u][v] != 0 && !done[v] &&
                dist[u] + matrix[u][v] < dist[v]) {
                dist[v] = dist[u] + matrix[u][v];
                parent[v] = u;
            }
        }
    }

    cout << "Shortest paths from vertex " << source << ":" << endl;
    for (int i = 0; i < numVertices; ++i) {
        cout << "Vertex " << i << ": ";
        if (dist[i] == INF) {
            cout << "Unreachable" << endl;
            continue;
        }
        cout << "Distance = " << dist[i] << ", Path = ";
        // Walk parents backwards into a small array, then print forward.
        int* path = new int[numVertices];
        int length = 0;
        for (int v = i; v != -1; v = parent[v]) {
            path[length++] = v;
        }
        for (int j = length - 1; j >= 0; --j) {
            cout << path[j];
            if (j > 0) cout << " -> ";
        }
        cout << endl;
        delete[] path;
    }
    cout << "Dijkstra Complexity: O(V^2)" << endl;

    delete[] dist;
    delete[] parent;
    delete[] done;
}
