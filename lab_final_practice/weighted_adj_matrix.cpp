#include<bits/stdc++.h>
using namespace std;
int main()
{
    int v,e;
    cin>>v>>e;
    int graph[v][v];
    for(int i=0; i<v; i++)
    {
        for(int j=0; j<v; j++)
        {
            graph[i][j]=INT_MAX;
        }
    }
    for(int i=0; i<e; i++)
    {
        int x, y,w;
        cin>>x>>y>>w;
        graph[x][y]=w;
        graph[y][x]=w;

    }
    for(int i=0; i<v; i++)
    {
        for(int j=0; j<v; j++)
        {
            cout<<graph[i][j]<<" ";
        }
        cout<<"\n";
    }
    return 0;

}


