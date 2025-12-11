#include <iostream>
#include "AdjacencyList.cpp"  

int main() {
    Graph g(6);

    g.addEdge(0, 1);
    g.addEdge(0, 2);
    g.addEdge(1, 3);
    g.addEdge(1, 3);
    g.addEdge(1, 4);
    g.addEdge(2, 5);
    g.addEdge(2, 5);

    std::cout << "DFS starting from 0: ";
    g.dfs(0);

    std::cout << "BFS starting from 0: ";
    g.bfs(0);

    return 0;
}
