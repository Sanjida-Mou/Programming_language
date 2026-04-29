#include<bits/stdc++.h>
using namespace std;
int main()
{
    int v,e;
    cin>>v>>e;
    vector<vector<int>>graph(v);
    for(int i=0; i<e; i++)
    {
        int x,y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }
    cout<<"Adj List: ";
    for(int i=0; i<graph.size(); i++)
    {
        for(int j=0; j=graph[i].size();j++)
        {
            cout<<graph[i][j]<<"  ";
        }
        cout<<"\n";
    }
    return 0;
}
