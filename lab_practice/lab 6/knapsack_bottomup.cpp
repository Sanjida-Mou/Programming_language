#include<bits/stdc++.h>
using namespace std;
struct Item
{
    int item_no;
    int weight,profit;

};
int Max(int a, int b)
{
    if(a>b){
        return a;
    }
    else{
        return b;
    }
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
    int dp[n+1][c+1];
    for(int i=0; i<=n; i++)
    {
        for(int j=0; j<=c;j++)
        {
            if( i==0 || j==0)
            {
                dp[i][j]=0;
            }
            else if(arr[i].weight>=j)
            {
                dp[i][j]=dp[i-1][j];
            }
            else{
                dp[i][j]=Max(dp[i-1][j],arr[i].profit+dp[i-1][j-arr[i].weight]);
            }
        }
        cout<<"selected item: "<<arr[i].item_no<<endl;;
    }
    cout<<"profit taken: "<<dp[n][c];
}
