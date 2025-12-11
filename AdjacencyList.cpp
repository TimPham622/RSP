#include <iostream>
#include <vector>
#include <queue>



class Graph {
    private:
    int n; 

    std::vector<std::vector<int>> adj;

    void dfs_util(int v, std::vector<bool>& visited) {
        visited[v] = true;
        std::cout << v << " ";

        for (int neighbour : adj[v]) {
            if (!visited[neighbour]) {
                dfs_util(neighbour, visited);
            }
        }
    }
    
    public:
    Graph(int n) : n(n), adj(n) {}

    void addEdge(int u, int v) {
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    void dfs(int start) {
        std::vector<bool> visited (n, false);
        dfs_util(start, visited);
        std::cout << "\n";
    }

    void bfs(int start) {
        std::vector<bool> visited(n, false);
        std::queue<int> q;

        visited[start] = true;
        q.push(start);

        while (!q.empty()) {
            int v = q.front();
            q.pop();
            std::cout << v << " ";

            for (int neighbour : adj[v]) {
                if (!visited[neighbour]) {
                    visited[neighbour] = true;
                    q.push(neighbour);
                }
            }
        } 
        std::cout << "\n";
    }
};
