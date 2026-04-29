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
    int index=0;
    map<char, int>mp;
    cout << "Enter edges (u v w):\n";
    for (int i = 0; i < E; i++)
    {
        char u, v;
        int w;
        cin >> u >> v >> w;
        if(mp.find(u)==mp.end())
        {
            mp[u]= index;
            index++;
        }
        if(mp.find(v)==mp.end())
        {
            mp[v]=index;
            index++;
        }
        graph[i].u=mp[u];
        graph[i].v=mp[v];
        graph[i].w=w;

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
      for(auto it: mp)
      {
          cout<<"vertex: "<<it.first<<"\tDistance: "<<distance[it.second]<<"\n";
      }
}
/*
A B -1
A C 4
B F 2
B G 2
C E -2
D E 9
D C 6
E F 7
F C -5
F G 6
G D -2
G A 2
*/

