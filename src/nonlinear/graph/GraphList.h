#ifndef GRAPH_LIST_H
#define GRAPH_LIST_H

struct Node {
    int dest;
    int weight;
    Node* next;
    Node(int d, int w = 1) : dest(d), weight(w), next(nullptr) {}
};

// Graph using an adjacency list. Unweighted edges use weight 1.
class GraphList {
private:
    int numVertices;
    Node** adjList;
    bool directed;
    bool weighted;

public:
    GraphList(int vertices, bool directed = false, bool weighted = false);
    ~GraphList();
    void addEdge(int src, int dest);
    void addEdge(int src, int dest, int weight);
    void removeEdge(int src, int dest);
    void display();
    bool checkEdge(int src, int dest);
    int countEdges();
    void generateRandom(int edges);
    void BFS(int startVertex);
    void DFS(int startVertex);
    void dijkstra(int source);
    bool isDirected();
    bool isWeighted();
private:
    void DFSUtil(int vertex, bool visited[], int order[], int& visitedCount, int& edgesExplored);
    bool validVertex(int vertex);
    bool removeFromList(int src, int dest);
};

#endif
