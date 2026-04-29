#include <bits/stdc++.h>
using namespace std;

struct Edge{
int u,v,w;
};

bool compare(Edge a, Edge b)
{
    return a.w<b.w;
}
vector<int>parent,rak;
int find(int x) {
        if (parent[x] == x) return x;
        return parent[x] = find(parent[x]);
}

 void uni(int a, int b) {
        a = find(a);
        b = find(b);
        if (a != b) parent[b] = a;
    }
