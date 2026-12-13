#include "GraphList.h"
#include <chrono>
#include <climits>
#include <cstdlib>
#include <iostream>

using namespace std;

GraphList::GraphList(int vertices, bool directed, bool weighted)
    : directed(directed), weighted(weighted) {
    if (vertices <= 0) {
        numVertices = 0;
        adjList = nullptr;
        return;
    }
    numVertices = vertices;
    adjList = new Node*[numVertices];
    for (int i = 0; i < numVertices; ++i) {
        adjList[i] = nullptr;
    }
}

GraphList::~GraphList() {
    for (int i = 0; i < numVertices; ++i) {
        Node* temp = adjList[i];
        while (temp) {
            Node* toDelete = temp;
            temp = temp->next;
            delete toDelete;
        }
    }
    delete[] adjList;
}

bool GraphList::validVertex(int vertex) {
    return vertex >= 0 && vertex < numVertices;
}

bool GraphList::isDirected() { return directed; }
bool GraphList::isWeighted() { return weighted; }

void GraphList::addEdge(int src, int dest) {
    addEdge(src, dest, 1);
}

void GraphList::addEdge(int src, int dest, int weight) {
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
    Node* newNode = new Node(dest, weight);
    newNode->next = adjList[src];
    adjList[src] = newNode;

    if (!directed) {
        newNode = new Node(src, weight);
        newNode->next = adjList[dest];
        adjList[dest] = newNode;
    }
}

bool GraphList::removeFromList(int src, int dest) {
    Node* temp = adjList[src];
    Node* previous = nullptr;
    while (temp != nullptr) {
        if (temp->dest == dest) {
            if (previous == nullptr) adjList[src] = temp->next;
            else previous->next = temp->next;
            delete temp;
            return true;
        }
        previous = temp;
        temp = temp->next;
    }
    return false;
}

void GraphList::removeEdge(int src, int dest) {
    if (!validVertex(src) || !validVertex(dest)) {
        cout << "Invalid vertices!" << endl;
        return;
    }
    if (!removeFromList(src, dest)) {
        cout << "Edge does not exist." << endl;
        return;
    }
    if (!directed) {
        removeFromList(dest, src);
    }
    cout << "Edge removed." << endl;
}

void GraphList::display() {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    for (int i = 0; i < numVertices; ++i) {
        cout << i << ": ";
        Node* temp = adjList[i];
        while (temp) {
            cout << temp->dest;
            if (weighted) cout << " (weight " << temp->weight << ")";
            cout << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
}

bool GraphList::checkEdge(int src, int dest) {
    if (!validVertex(src) || !validVertex(dest)) return false;
    Node* temp = adjList[src];
    while (temp) {
        if (temp->dest == dest) return true;
        temp = temp->next;
    }
    return false;
}

int GraphList::countEdges() {
    int count = 0;
    for (int i = 0; i < numVertices; ++i) {
        Node* temp = adjList[i];
        while (temp) {
            count++;
            temp = temp->next;
        }
    }
    // Undirected edges are stored in both directions.
    return directed ? count : count / 2;
}

void GraphList::generateRandom(int edges) {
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

void GraphList::BFS(int startVertex) {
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

        Node* temp = adjList[current];
        while (temp) {
            edgesExplored++;
            if (!visited[temp->dest]) {
                visited[temp->dest] = true;
                queue[rear++] = temp->dest;
            }
            temp = temp->next;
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
    cout << "BFS Complexity (adjacency list): O(V + E)" << endl;

    delete[] visited;
    delete[] queue;
}

void GraphList::DFS(int startVertex) {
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
    cout << "DFS Complexity (adjacency list): O(V + E)" << endl;

    delete[] visited;
    delete[] order;
}

void GraphList::DFSUtil(int vertex, bool visited[], int order[],
                        int& visitedCount, int& edgesExplored) {
    visited[vertex] = true;
    order[visitedCount++] = vertex;

    Node* temp = adjList[vertex];
    while (temp) {
        edgesExplored++;
        if (!visited[temp->dest]) {
            DFSUtil(temp->dest, visited, order, visitedCount, edgesExplored);
        }
        temp = temp->next;
    }
}

// Dijkstra shortest paths using simple arrays (no priority_queue).
void GraphList::dijkstra(int source) {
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

        Node* temp = adjList[u];
        while (temp) {
            int v = temp->dest;
            if (!done[v] && dist[u] + temp->weight < dist[v]) {
                dist[v] = dist[u] + temp->weight;
                parent[v] = u;
            }
            temp = temp->next;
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
    cout << "Dijkstra Complexity: O(V^2) with simple arrays" << endl;

    delete[] dist;
    delete[] parent;
    delete[] done;
}
