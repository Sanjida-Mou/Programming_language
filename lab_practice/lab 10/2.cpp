#include <bits/stdc++.h>
using namespace std;

struct DSU {
    vector<int> parent, rank;

    DSU(int n) {
        parent.resize(n);
        rank.resize(n, 0);
        iota(parent.begin(), parent.end(), 0);
    }

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }


    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) {
            if (rank[a] < rank[b])
                parent[a] = b;
            else if (rank[a] > rank[b])
                parent[b] = a;
            else {
                parent[b] = a;
                rank[a]++;
            }
        }
    }
};

int kruskalMST(int V, vector<vector<int>> &edges) {

    sort(edges.begin(), edges.end(), [](auto &a, auto &b) {
        return a[2] < b[2];
    });

    DSU dsu(V);
    int totalCost = 0;

    cout << "Edges in the Minimum Spanning Tree:\n";
    for (auto &e : edges) {
        int u = e[0], v = e[1], w = e[2];
        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            totalCost += w;
            cout << u << " - " << v << "  (weight " << w << ")\n";
        }
    }

    return totalCost;
}

int main() {
    int V, E;
    cout << "Enter number of vertices and edges: ";
    cin >> V >> E;

    vector<vector<int>> edges(E, vector<int>(3));
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
        cin >> edges[i][0] >> edges[i][1] >> edges[i][2];

    int totalWeight = kruskalMST(V, edges);
    cout << "\nTotal weight of MST = " << totalWeight << endl;

    return 0;
}
