#include <bits/stdc++.h>
using namespace std;

struct Edge
{
    int u,v,w;
};
int main()
{
    int V, E;
    cout << "Enter number of vertices: ";
    cin >> V ;
    cout << "Enter number of edges: ";
    cin>> E;

    Edge graph[E];
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
    {
        cin >> graph[i].u >> graph[i].v >> graph[i].w;
    }
    int source=0;
    int distance[V];
    for(int i=0;i<V;i++)
    {
        distance[i]=INT_MAX ;
    }
    distance[source]=0;

    for(int i=0; i<V;i++)
    {
        for(int j=0;j<E;j++)
        {
            int u=graph[j].u;
            int v=graph[j].v;
            int w=graph[j].w;
            if(distance[u]!=INT_MAX && distance[v]>distance[u]+w)
            {
                distance[v]=distance[u]+w;
            }
        }
    }
     cout<<"Distance are: \n";
      for(int i=0; i<V;i++)
      {
          cout<<"vertex: "<<i<<"\tDistance: "<<distance[i]<<"\n";
      }
}
