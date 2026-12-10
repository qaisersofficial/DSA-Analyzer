#ifndef GRAPH_LIST_H
#define GRAPH_LIST_H

struct Node {
    int dest;
    Node* next;
    Node(int d) : dest(d), next(nullptr) {}
};

class GraphList {
private:
    int numVertices;
    Node** adjList;

public:
    GraphList(int vertices);
    ~GraphList();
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
