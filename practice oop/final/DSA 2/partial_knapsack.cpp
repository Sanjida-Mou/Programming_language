#include<bits/stdc++.h>
using namespace std;
struct Item
{
    int item_no;
    float weight,profit,perweight_profit;

};
bool Compare( const Item &a, const Item &b)
{
    return a.perweight_profit>b.perweight_profit;
}
int main()
{
    int n,c;
    cout<<"Enter the capacity: ";
    cin>>c;
    cout<<"Enter the number of item: ";
    cin>>n;
    Item arr[n];
    cout<<"Enter the weight and profit: ";
    for(int i=0; i<n;i++)
    {
        cin>>arr[i].weight>>arr[i].profit;
    }

    for(int i=0; i<n;i++)
    {
        arr[i].perweight_profit=arr[i].profit/arr[i].weight;
    }
    sort(arr, arr+n, Compare);

    float cw=0,cp=0;
    int taken_item[n];

     for(int i=0; i<n;i++)
    {
        if(cw>=c)
        {
            break;
        }
        else if(arr[i].weight<=c-cw)
        {
            cw+=arr[i].weight;
            cp+=arr[i].profit;
        }
        else{
            float wl=c-cw;
            cw+=wl;
            cp+=(arr[i].perweight_profit*wl);
            break;
        }
    }
    cout<<"Taken weight : "<<cw<<endl;
    cout<<"Taken profit : "<<cp;

}
