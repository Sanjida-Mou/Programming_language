//Partial knapsack
#include<bits/stdc++.h>
using namespace std;

struct item
{
    int item_no;
    float weight,profit,per_weightprofit;
};

bool compare_per_weightprofit(const item &a,const item &b)
{
    return a.per_weightprofit>b.per_weightprofit;
}
int main()
{
    int n,capacity;
    cout<<"Enter the number of items: ";
    cin>>n;
    cout<<"Enter the capacity: ";
    cin>>capacity;
    item arr[n];
    cout<<"Enter the weights and profits: ";
    for(int i=0;i<n;i++)
    {
        cin>>arr[i].weight>>arr[i].profit;
        arr[i].item_no=i+1;
    }
    for(int i=0;i<n;i++)
    {
        arr[i].per_weightprofit=arr[i].profit/arr[i].weight;
    }
    sort(arr,arr+n,compare_per_weightprofit);

    float curr_weight=0, curr_profit=0;
    int items_selected[n];
    cout<<"\nitems taken: ";
    for(int i=0;i<n;i++)
    {
        if(curr_weight>=capacity)
            break;

        if(arr[i].weight<=capacity-curr_weight)
        {
            curr_weight+=arr[i].weight;
            curr_profit+=arr[i].profit;
            cout<<arr[i].item_no<< " taken all. ";
        }
        else{
        float curr2_weight=capacity-curr_weight;
        float fraction=(curr2_weight/arr[i].weight)*100.0;
        curr_weight+=curr2_weight;
        curr_profit+=(arr[i].per_weightprofit*curr2_weight);
        cout<<arr[i].item_no<<" taken partially. ("<<fraction<<"%)";
        break;
        }
    }
        cout<<"\nTotal Weight: "<<curr_weight;
        cout<<"\nTotal profit: "<<curr_profit;
        return 0;



}

