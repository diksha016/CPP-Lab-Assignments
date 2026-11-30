#include <iostream>
#include <vector>
using namespace std;

void DFS(int node, vector<int> adj[],
         vector<bool>& visited) {
    visited[node] = true;
    cout << node << " ";

    for (int x : adj[node]) {
        if (!visited[x]) {
            DFS(x, adj, visited);
        }
    }
}

int main() {
    int V = 5;
    vector<int> adj[V];
    vector<bool> visited(V, false);

    adj[0].push_back(1);
    adj[0].push_back(2);
    adj[1].push_back(3);
    adj[1].push_back(4);

    cout << "DFS Traversal: ";
    DFS(0, adj, visited);

    return 0;
}