
//Graph representation using adj. list: undirected, unweighted

#include<bits/stdc++.h>
using namespace std;

int main()
{
   int vertices,edges;
   cin>>vertices>>edges;
   vector<vector<int>>graph(vertices);

   for(int i=0;i<edges;i++)
   {
       int u,v;
       cin>>u>>v;
       graph[u].push_back(v);
       //graph[v].push_back(u);
   }

   cout<<"Adj LIST: ";
   for(int i=0;i<graph.size();i++)
   {
       for(int j=0;j<graph[i].size();j++)
       {
           cout<<graph[i][j]<<" ";

       }
       cout<<"\n";

   }

}

