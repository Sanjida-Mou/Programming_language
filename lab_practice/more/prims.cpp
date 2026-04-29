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
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
    int visited[v];
    for(int i=0; i<v; i++)
    {
        visited[i]=0;
    }
    int start_node=0;
    pq.push(make_pair(0,start_node));
    int min_cost = 0;
    while(!pq.empty())
    {
        pair<int,int>p=pq.top();
        pq.pop();
        int top_item=p.second;
        int weight=p.first;
        if(visited[top_item]== 1)
        {
            continue;

        }
        min_cost += weight;
        visited[top_item]=1;
        cout<<top_item<<" ";
        for(int i=0; i<graph[top_item].size(); i++)
        {
            int y= graph[top_item][i].first;
            int w= graph[top_item][i].second;
            if(visited[y]==0)
            {
                pq.push(make_pair(w,y));
            }
        }
    }
    cout << "\nMinimum cost: " << min_cost << endl;
}
