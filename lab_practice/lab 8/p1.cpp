//p-1
//Graph representation using adj. matrix: directed, weighted

#include<bits/stdc++.h>
using namespace std;

int main()
{
    int vertices,edges;
    cin>>vertices>>edges;
    int graph[vertices][vertices];
    for(int i=0;i<vertices;i++)
    {
        for(int j=0;j<vertices;j++)
        {
            graph[i][j]=INT_MAX;
        }

    }

    for(int i=0;i<edges;i++)
    {
        int u,v,w;
        cin>>u>>v>>w;
        graph[u][v]=w;
        graph[v][u]=w;
    }


    for(int i=0;i<vertices;i++)
    {
        for(int j=0;j<vertices;j++)
        {
            cout<<graph[i][j]<<" ";
        }
        cout<<"\n";
    }

}
