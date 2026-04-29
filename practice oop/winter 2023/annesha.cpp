#include<bits/stdc++.h>
using namespace std;
struct Dis
{
    vector<int>parent,rank;

    Dis(int n)
    {
        parent.resize(n);
        rank.resize(n,0);
        iota(parent.begin(),parent.end(),0);
    }

    int find(int x)
    {
        if (parent[x]!=x)
            parent[x]=find(parent[x]);
        return parent[x];
    }

    void uni(int a,int b)
    {
        a=find(a);
        b=find(b);
        if(a!=b)
        {
            if(rank[a]<rank[b])
                parent[a]=b;
            else if(rank[a]>rank[b])
                parent[b]=a;
            else
            {
                parent[b]=a;
                rank[a]++;
            }
        }
    }
};


int kruskalMST(int V,vector<vector<int>> &edges)
{

    sort(edges.begin(),edges.end(),[](const vector<int> &a,const vector<int> &b)
    {
        return a[2]<b[2];
    });

    Dis ds(V);
    int totalCost=0;

    cout << "Edges in the Minimum Spanning Tree:\n";
    for (vector<int>&e: edges)
    {
        int u=e[0],v=e[1],w=e[2];
        if (ds.find(u)!=ds.find(v))
        {
            ds.uni(u, v);
            totalCost += w;
            cout<<u<<" - " <<v<<"  (weight " <<w<<")\n";
        }
    }

    return totalCost;
}



int main()
{
    int V, E;
    cout<<"Enter number of vertices and edges: ";
    cin>>V>>E;

    vector<vector<int>> edges(E, vector<int>(3));
    cout<<"Enter edges (u v w):\n";
    for (int i=0;i<E;i++)
        cin>>edges[i][0]>>edges[i][1]>>edges[i][2];

    int totalWeight = kruskalMST(V,edges);
    cout<<"\nTotal weight of MST = "<<totalWeight<<endl;

    return 0;
}
