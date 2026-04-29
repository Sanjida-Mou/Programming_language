#include<bits/stdc++.h>
using namespace std;
int main()
{
    int v, e;
    cin>>v>>e;
    vector<vector<pair<int,int>>>graph(v);
    for(int i=0; i<e; i++)
    {
        int x,y,w;
        cin>>x>>y>>w;
        graph[x].push_back(make_pair(y,w));
        graph[y].push_back(make_pair(x,w));
    }
    for(int i=0; i<graph.size(); i++)
    {
        for(int j=0; j<graph[i].size(); j++)
        {
            cout<<"("<<graph[i][j].first<<" , "<<graph[i][j].second<<")";
        }
        cout<<"\n";
    }
    return 0;
}
