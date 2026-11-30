#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Edge {
    int u, v, weight;
};

bool compare(Edge a, Edge b) {
    return a.weight < b.weight;
}

int parent[100];

int findParent(int x) {
    if (parent[x] == x)
        return x;
    return parent[x] = findParent(parent[x]);
}

int main() {
    int V = 4, E = 5;

    vector<Edge> edges = {
        {0, 1, 10},
        {0, 2, 6},
        {0, 3, 5},
        {1, 3, 15},
        {2, 3, 4}
    };

    for (int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges.begin(), edges.end(), compare);

    int cost = 0;

    cout << "Kruskal MST Edges:" << endl;

    for (Edge e : edges) {
        int a = findParent(e.u);
        int b = findParent(e.v);

        if (a != b) {
            cout << e.u << " - " << e.v
                 << " : " << e.weight << endl;

            parent[a] = b;
            cost += e.weight;
        }
    }

    cout << "Minimum Cost: " << cost;

    return 0;
}