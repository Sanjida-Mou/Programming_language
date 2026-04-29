#include <bits/stdc++.h>
using namespace std;

int main() {
    int v, e;
    cout<<"Enter the number of vertices: ";
    cin >> v;
    cout<<"Enter the number of edges: ";
    cin>> e;

    vector<vector<int>> graph(v);

    for (int i = 0; i < e; i++) {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    int source;
    cin >> source;

    vector<int> distance(v, -1);
    queue<int> q;

    distance[source] = 0;
    q.push(source);

    while (!q.empty()) {
        int node = q.front();
        q.pop();

        for(  )




