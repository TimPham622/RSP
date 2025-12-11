#include <vector>
#include <queue>

class Graph {
    private:
    int n;
    std::vector<std::vector<int>> adj;

    int dfsHelper(int v, std::vector<bool> visited) {
        visited[v] = true;
        for (int neighbour : adj[v]) {
            if(!visited[neighbour]) {
                dfsHelper(neighbour, visited);
            }
        }
    }

};
