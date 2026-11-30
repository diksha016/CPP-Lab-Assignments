#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void Dijkstra(int V, vector<pair<int,int>> adj[],
              int source) {
    vector<int> dist(V, 999999);

    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    dist[source] = 0;
    pq.push({0, source});

    while (!pq.empty()) {
        int distance = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if (distance > dist[node])
            continue;

        for (auto x : adj[node]) {
            int next = x.first;
            int weight = x.second;

            if (dist[node] + weight < dist[next]) {
                dist[next] = dist[node] + weight;
                pq.push({dist[next], next});
            }
        }
    }

    cout << "Shortest Distances:" << endl;

    for (int i = 0; i < V; i++) {
        cout << "Node " << i << ": " << dist[i] << endl;
    }
}

int main() {
    int V = 5;
    vector<pair<int,int>> adj[V];

    adj[0].push_back({1, 10});
    adj[0].push_back({2, 3});
    adj[2].push_back({1, 4});
    adj[1].push_back({3, 2});
    adj[2].push_back({3, 8});
    adj[3].push_back({4, 5});

    Dijkstra(V, adj, 0);

    return 0;
}