//DFS Traversal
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
       graph[v].push_back(u);
   }
   int root_node;
   cin>>root_node;

   //BFS start

   int visited[vertices];
   stack<int>s;
   for(int i=0;i<vertices;i++)
   {
       visited[i]=0;

   }

   s.push(root_node);
   visited[root_node]=1;
   cout<<"DFS Traversal is: ";

   while(!s.empty())
         {
             int top_item=s.top();
             s.pop();
             cout<<top_item<<" ";

            for(int i=0;i<graph[top_item].size();i++)
            {
                if(!visited[graph[top_item][i]])
                {
                    visited[graph[top_item][i]]=1;
                    s.push(graph[top_item][i]);
                }
            }
         }



}



