#ifndef GRAPH_MATRIX_H
#define GRAPH_MATRIX_H

// Graph using an adjacency matrix. matrix[i][j] stores the edge
// weight, and 0 means there is no edge. Unweighted edges use weight 1.
class GraphMatrix {
private:
    int numVertices;
    int** matrix;
    bool directed;
    bool weighted;

public:
    GraphMatrix(int vertices, bool directed = false, bool weighted = false);
    ~GraphMatrix();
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
};

#endif
