#include "GraphMatrix.h"
#include <iostream>

using namespace std;

GraphMatrix::GraphMatrix(int vertices) : numVertices(vertices) {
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

void GraphMatrix::addEdge(int src, int dest) {
    if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices) {
        cout << "Invalid vertices!" << endl;
        return;
    }

    // Check for self-loop
    if (src == dest) {
        cout << "Self-loops are not allowed." << endl;
        return;
    }

    // Check for duplicate edge
    if (checkEdge(src, dest)) {
        cout << "Edge already exists." << endl;
        return;
    }

    matrix[src][dest] = 1;
    matrix[dest][src] = 1; // Undirected
}

void GraphMatrix::display() {
    for (int i = 0; i < numVertices; ++i) {
        for (int j = 0; j < numVertices; ++j) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
}

bool GraphMatrix::checkEdge(int src, int dest) {
    if (src >= 0 && src < numVertices && dest >= 0 && dest < numVertices) {
        return matrix[src][dest] == 1;
    }
    return false;
}

void GraphMatrix::generateRandom(int edges) {
    if (edges <= 0) {
        cout << "Invalid edge count." << endl;
        return;
    }

    int maxEdges = numVertices * (numVertices - 1) / 2;
    if (edges > maxEdges) {
        cout << "Requested edges exceed maximum possible edges (" << maxEdges << ")." << endl;
        edges = maxEdges;
    }

    srand(time(0));
    int generated = 0;
    while (generated < edges) {
        int src = rand() % numVertices;
        int dest = rand() % numVertices;
        if (src != dest && !checkEdge(src, dest)) {
            addEdge(src, dest);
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
    if (startVertex < 0 || startVertex >= numVertices) {
        cout << "Invalid starting vertex!" << endl;
        return;
    }

    bool* visited = new bool[numVertices];
    for (int i = 0; i < numVertices; ++i) visited[i] = false;

    int* queue = new int[numVertices];
    int front = 0, rear = 0;

    visited[startVertex] = true;
    queue[rear++] = startVertex;

    cout << "BFS Traversal: ";
    while (front < rear) {
        int current = queue[front++];
        cout << current << " ";

        for (int i = 0; i < numVertices; ++i) {
            if (matrix[current][i] == 1 && !visited[i]) {
                visited[i] = true;
                queue[rear++] = i;
            }
        }
    }
    cout << endl;

    delete[] visited;
    delete[] queue;
}

void GraphMatrix::DFS(int startVertex) {
    if (numVertices == 0) {
        cout << "Graph is empty." << endl;
        return;
    }
    if (startVertex < 0 || startVertex >= numVertices) {
        cout << "Invalid starting vertex!" << endl;
        return;
    }

    bool* visited = new bool[numVertices];
    for (int i = 0; i < numVertices; ++i) visited[i] = false;

    cout << "DFS Traversal: ";
    DFSUtil(startVertex, visited);
    cout << endl;

    delete[] visited;
}

void GraphMatrix::DFSUtil(int vertex, bool visited[]) {
    visited[vertex] = true;
    cout << vertex << " ";

    for (int i = 0; i < numVertices; ++i) {
        if (matrix[vertex][i] == 1 && !visited[i]) {
            DFSUtil(i, visited);
        }
    }
}
