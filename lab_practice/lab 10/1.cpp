#include <bits/stdc++.h>
using namespace std;

// Disjoint Set (Union-Find) using struct
struct DSU {
    vector<int> parent;

    // Constructor
    DSU(int n) {
        parent.resize(n);
        iota(parent.begin(), parent.end(), 0); // parent[i] = i
    }

    // Find function (with path compression)
    int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
    }

    // Union function
    void unite(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) parent[b] = a;
    }
};

// Kruskal’s Algorithm
int kruskalMST(int V, vector<vector<int>> &edges) {
    // Sort edges by weight
    sort(edges.begin(), edges.end(), [](auto &a, auto &b) {
        return a[2] < b[2];
    });

    DSU dsu(V);
    int totalCost = 0;

    cout << "Edges in MST:\n";
    for (auto &e : edges) {
        int u = e[0], v = e[1], w = e[2];
        if (dsu.find(u) != dsu.find(v)) {
            dsu.unite(u, v);
            totalCost += w;
            cout << u << " - " << v << "  (" << w << ")\n";
        }
    }

    return totalCost;
}

int main() {
    vector<vector<int>> edges = {
        {0, 1, 10}, {1, 3, 15}, {2, 3, 4}, {2, 0, 6}, {0, 3, 5}
    };

    cout << "\nTotal Minimum Cost: " << kruskalMST(4, edges) << endl;
    return 0;
}

