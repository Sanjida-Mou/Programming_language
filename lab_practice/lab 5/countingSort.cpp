#include<bits/stdc++.h>
using namespace std;


int find_max(int ara[],int n)
{
    int max=ara[0];
    for(int i=1;i<n;i++)
    {
        if(ara[i]>max)
        {
            max=ara[i];
        }
    }
    return max;
}

int main()
{
    int ara[]={2,10,6,7,4,5,66,76,45,34,23};
    int n=sizeof(ara)/sizeof(ara[0]);
    int max_item=find_max(ara,n);
    int count[max_item+1];
    for(int i=0;i<=max_item;i++)
    {
        count[i]=0;
    }
    for(int i=0;i<n;i++)
    {
        count[ara[i]]++;
    }
    for(int i=1;i<=max_item;i++)
    {
        count[i]+=count[i-1];
    }
    int output[n];
    for(int i=0;i<n;i++)
    {
        output[count[ara[i]]-1]=ara[i];
        count[ara[i]]--;
    }

    cout<<"Sorted Array: \n";
    for(int i=0;i<n;i++)
    {
        cout<<output[i]<<" ";
    }


}
