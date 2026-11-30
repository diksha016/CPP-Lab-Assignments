#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void Prim(int V, vector<pair<int,int>> adj[]) {
    priority_queue<
        pair<int,int>,
        vector<pair<int,int>>,
        greater<pair<int,int>>
    > pq;

    vector<bool> visited(V, false);

    pq.push({0, 0});
    int cost = 0;

    cout << "Prim MST Edges:" << endl;

    while (!pq.empty()) {
        int weight = pq.top().first;
        int node = pq.top().second;
        pq.pop();

        if (visited[node])
            continue;

        visited[node] = true;
        cost += weight;

        if (weight != 0)
            cout << "Node: " << node
                 << " Weight: " << weight << endl;

        for (auto x : adj[node]) {
            int next = x.first;
            int w = x.second;

            if (!visited[next])
                pq.push({w, next});
        }
    }

    cout << "Minimum Cost: " << cost;
}

int main() {
    int V = 4;
    vector<pair<int,int>> adj[V];

    adj[0].push_back({1, 10});
    adj[1].push_back({0, 10});

    adj[0].push_back({2, 6});
    adj[2].push_back({0, 6});

    adj[0].push_back({3, 5});
    adj[3].push_back({0, 5});

    adj[1].push_back({3, 15});
    adj[3].push_back({1, 15});

    adj[2].push_back({3, 4});
    adj[3].push_back({2, 4});

    Prim(V, adj);

    return 0;
}