#include<bits/stdc++.h>
using namespace std;

int main()
{
    int v,e;
    cout<<"Enter the number of vertices: ";
    cin>>v;
    cout<<"Enter the number of edges: ";
    cin>>e;
    vector<vector<int>> graph(v, vector<int>(v, INT_MAX));
    for(int i=0; i<v; i++)
    {
        for(int j=0; j<v; j++)
        {
            graph[i][j]=INT_MAX;
        }
    }
    for(int i=0; i<e; i++)
    {
        int x,y,w;
        cin>>x>>y>>w;
        graph[x][y]=w;
    }
    for (int i = 0; i < v; i++)
    {
        for (int j = 0; j < v; j++)
        {
            for (int k = 0; k < v; k++)
            {
                if(i==j||i==k||j==k)
                    continue;
                if (graph[i][k] != INT_MAX && graph[k][j] != INT_MAX)
                {
                    graph[i][j] = min(graph[i][j], graph[i][k] + graph[k][j]);
                }
            }
        }
    }
    cout<<"after relaxation the distance: "<<endl;
    for(int i=0; i<v; i++)
    {
        for(int j=0; j<v; j++)
        {
            if(graph[i][j] == INT_MAX)
                cout << "INF ";
            else
                cout << graph[i][j] << " ";
        }
        cout << "\n";
    }
    bool negativecycle = false;
    for(int i=0; i<v; i++)
    {
        if(graph[i][i] < 0)
        {
            negativecycle = true;
            break;
        }
    }

    if(negativecycle)
        cout << "There has negative cycle\n";
    else
        cout << "No negative cycle.";

    return 0;
}
/*
0 1 -1
0 3 2
1 2 2
2 0 1
2 3 4
3 1 2
3 0 3
*/
