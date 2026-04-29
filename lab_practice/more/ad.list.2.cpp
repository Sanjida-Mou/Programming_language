//Graph representation using adj. list: directed, weighted

#include<bits/stdc++.h>
using namespace std;

int main()
{
   int vertices,edges;
   cin>>vertices>>edges;
   vector<vector<pair<int,int>>>graph(vertices);

   for(int i=0;i<edges;i++)
   {
       int u,v,w;
       cin>>u>>v>>w;
       graph[u].push_back(make_pair(v,w));
   }

   cout<<"Adj LIST: ";
   for(int i=0;i<graph.size();i++)
   {
       for(int j=0;j<graph[i].size();j++)
       {
           cout<<"("<<graph[i][j].first<<", "<<graph[i][j].second<<")";

       }
       cout<<"\n";

   }

}


