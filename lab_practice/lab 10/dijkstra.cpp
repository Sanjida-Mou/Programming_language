#include <bits/stdc++.h>
using namespace std;
int main()
{
    int v, e;
    cout<<"Enter the number of vertices: ";
    cin >> v;
    cout<<"Enter the number of edges: ";
    cin>> e;

    vector<vector<pair<int,int>>> graph(v);
    for (int i = 0; i < e; i++)
    {
        int x, y,w;
        cin>>x>>y>>w;
        graph[x].push_back(make_pair(y,w));
        graph[y].push_back(make_pair(x,w));
    }
    int source=0;
    int visited[v];
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    for(int i=0; i<v; i++)
    {
        visited[i]=INT_MAX;
    }
    visited[source]=0;
    pq.push(make_pair(0,source));

    while(!pq.empty())
    {
        int u = pq.top().second;
        int dist = pq.top().first;
        pq.pop();
        for(int i=0; i<graph[u].size(); i++)
        {
            int v= graph[u][i].first;
            int cost= graph[u][i].second;
            if(visited[v]> visited[u]+cost)
            {
                visited[v]=visited[u]+cost;
                pq.push(make_pair(visited[v],v));
            }
        }
    }
    cout << "\nShortest distances from source vertex " << source << ":\n";
    for (int i = 0; i < v; i++)
    {
        cout << "Vertex " << i << " -> " << visited[i] << endl;
    }

    return 0;
}
