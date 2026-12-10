#include "GraphList.h"
#include <iostream>

using namespace std;

GraphList::GraphList(int vertices) : numVertices(vertices) {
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

void GraphList::addEdge(int src, int dest) {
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

    // Add to src's list
    Node* newNode = new Node(dest);
    newNode->next = adjList[src];
    adjList[src] = newNode;

    // Add to dest's list (Undirected)
    newNode = new Node(src);
    newNode->next = adjList[dest];
    adjList[dest] = newNode;
}

void GraphList::display() {
    for (int i = 0; i < numVertices; ++i) {
        cout << i << ": ";
        Node* temp = adjList[i];
        while (temp) {
            cout << temp->dest << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
}

bool GraphList::checkEdge(int src, int dest) {
    if (src < 0 || src >= numVertices || dest < 0 || dest >= numVertices) return false;
    Node* temp = adjList[src];
    while (temp) {
        if (temp->dest == dest) return true;
        temp = temp->next;
    }
    return false;
}

void GraphList::generateRandom(int edges) {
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

void GraphList::BFS(int startVertex) {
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

        Node* temp = adjList[current];
        while (temp) {
            if (!visited[temp->dest]) {
                visited[temp->dest] = true;
                queue[rear++] = temp->dest;
            }
            temp = temp->next;
        }
    }
    cout << endl;

    delete[] visited;
    delete[] queue;
}

void GraphList::DFS(int startVertex) {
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

void GraphList::DFSUtil(int vertex, bool visited[]) {
    visited[vertex] = true;
    cout << vertex << " ";

    Node* temp = adjList[vertex];
    while (temp) {
        if (!visited[temp->dest]) {
            DFSUtil(temp->dest, visited);
        }
        temp = temp->next;
    }
}
