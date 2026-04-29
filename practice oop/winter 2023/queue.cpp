#include <bits/stdc++.h>
using namespace std;
int main()
{
    int res = 0;
    vector<int> v;
    priority_queue<int, vector<int>, greater<int> > pq;
    cout<<"Enter the 5 integer values: ";
    for (int i = 0;i < 5; i++)
    {
        int a;
        cin >> a;
        v.push_back(a);
    }

    for (int i = 0; i < 5; i++)
    {
        pq.push(v[i]);
    }
    while (pq.size() != 1)
    {
        int f, s, c;
        f=pq.top();
        pq.pop();
        s=pq.top();
        pq.pop();
        c=f+s;
        res=res + c;
        pq.push(c);
    }
    cout <<"The result: "<<res;
    return 0;
}
