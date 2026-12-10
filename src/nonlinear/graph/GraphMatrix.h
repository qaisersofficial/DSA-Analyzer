#ifndef GRAPH_MATRIX_H
#define GRAPH_MATRIX_H

class GraphMatrix {
private:
    int numVertices;
    int** matrix;

public:
    GraphMatrix(int vertices);
    ~GraphMatrix();
    void addEdge(int src, int dest);
    void display();
    bool checkEdge(int src, int dest);
    void generateRandom(int edges);
    void BFS(int startVertex);
    void DFS(int startVertex);
private:
    void DFSUtil(int vertex, bool visited[]);
};

#endif
