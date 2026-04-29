#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u, v, w;
};
bool compare(Edge a, Edge b)
{
    return a.w < b.w;
}

vector<int> parent, Rank;

int findParent(int node)
{
    if (parent[node] == node)
        return node;
    return parent[node] = findParent(parent[node]);
}

void unionSet(int u, int v)
{
    int pu = findParent(u);
    int pv = findParent(v);
    if (pu != pv)
    {
        if (Rank[pu] < Rank[pv])
            parent[pu] = pv;
        else if (Rank[pv] < Rank[pu])
            parent[pv] = pu;
        else
        {
            parent[pv] = pu;
            Rank[pu]++;
        }
    }
}

int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V ;
    cout << "Enter number of edges: ";
    cin>> E;

    vector<Edge> edges(E);
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
    {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    parent.resize(V);
    Rank.resize(V, 0);
    for (int i = 0; i < V; i++)
        parent[i] = i;

    sort(edges.begin(), edges.end(), compare);

    int totalWeight = 0;
    cout << "\nEdges in the Minimum Spanning Tree:\n";

    for (Edge edge : edges)
    {
        int u = edge.u;
        int v = edge.v;
        int w = edge.w;

        int parentU = findParent(u);
        int parentV = findParent(v);

        if (parentU != parentV)
        {
            cout << u << " - " << v << "  (weight " << w << ")\n";
            totalWeight += w;

            unionSet(u, v);
        }
    }

    cout << "\nTotal weight of MST = " << totalWeight << endl;
    return 0;
}
