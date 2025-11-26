#include <iostream>
#include <vector>
using namespace std;

class GraphNode {
public:
    int data;
    GraphNode(int data) { this->data = data; }
};

class Graph {
private:
    vector<vector<int>> AL_graph;
    vector<vector<int>> AM_graph;
    vector<pair<int,int>> EL_graph;

public:
    Graph(int n) {
        AL_graph.resize(n);
        AM_graph.assign(n, vector<int>(n, 0));
    }

    void addEdge(int nodeBegin, int nodeEnd, bool directed = false, bool primaryToEnd = true) {
        if (directed && primaryToEnd) {
            AL_graph[nodeBegin].push_back(nodeEnd);
            AM_graph[nodeBegin][nodeEnd] = 1;
            EL_graph.push_back({nodeBegin, nodeEnd});
        }
        else if (directed && !primaryToEnd) {
            AL_graph[nodeEnd].push_back(nodeBegin);
            AM_graph[nodeEnd][nodeBegin] = 1;
            EL_graph.push_back({nodeEnd, nodeBegin});
        }
        else if (!directed) {
            AL_graph[nodeBegin].push_back(nodeEnd);
            AL_graph[nodeEnd].push_back(nodeBegin);
            AM_graph[nodeBegin][nodeEnd] = 1;
            AM_graph[nodeEnd][nodeBegin] = 1;
            EL_graph.push_back({nodeBegin, nodeEnd});
        }
    }

    void DFS (int node, vector<bool>& visited, vector<vector<int>>& AL) {
        // Understood. Will continue implementing tomorrow!
    }
};

int main() {
    Graph BST(200);
    int root = 50;

    int left_values[12] = {40, 30, 25, 20, 17, 15, 14, 13, 12, 11, 10, 5};
    int right_values[9] = {60, 70, 72, 75, 80, 82, 85, 90, 95};

    int prev = root;
    for (int i = 0; i < 12; i++) {
        BST.addEdge(prev, left_values[i], true, true);
        prev = left_values[i];
    }

    prev = root;
    for (int i = 0; i < 9; i++) {
        BST.addEdge(prev, right_values[i], true, true);
        prev = right_values[i];
    }

    return 0;
}
